/*
 * Majora's Mask (debug ROM) support for z64rom.
 *
 * Load : the Yaz0 compressed debug ROM is decompressed into a flat image (vrom == rom).
 * Dump : overlays, objects, scenes/rooms, game states, kaleido overlays and every other
 *        file ("static") are written into the usual project layout.
 * Build: relocatable content (actors, effects, objects, scenes + rooms, states, kaleido)
 *        is repacked through the DMA slot allocator and the code tables are updated.
 *        Static files are referenced by hard-coded vrom addresses inside code, so they are
 *        written back in place and may not grow.
 *
 * The output ROM is uncompressed (every DMA entry has romEnd == 0).
 */

#include "z64rom.h"
#include "mm.h"
#include <ext_proc.h>
#include "yaz.h"
#include "z64make.h"

static inline u32 rd32(const void* p) {
	const u8* b = p;

	return (u32)b[0] << 24 | (u32)b[1] << 16 | (u32)b[2] << 8 | b[3];
}

static inline void wr32(void* p, u32 v) {
	u8* b = p;

	b[0] = v >> 24; b[1] = v >> 16; b[2] = v >> 8; b[3] = v;
}

static inline u16 rd16(const void* p) {
	const u8* b = p;

	return (u16)b[0] << 8 | b[1];
}

static inline void wr16(void* p, u16 v) {
	u8* b = p;

	b[0] = v >> 8; b[1] = v;
}

#define ROMPTR(rom, off) ((u8*)(rom)->file.data + (off))

/* table entry layouts (all big endian in rom) */
#define ACTOR_SIZE   0x20 // vromStart, vromEnd, vramStart, vramEnd, loadedRamAddr, initInfo, name, allocType(u16), numLoaded(s8)
#define EFFECT_SIZE  0x1C // vromStart, vromEnd, vramStart, vramEnd, loadedRamAddr, initInfo, unk_18
#define STATE_SIZE   0x30 // loadedRamAddr, vromStart, vromEnd, vramStart, vramEnd, unk_14, init, destroy, unk_20, unk_24, unk_28, instanceSize
#define KALEIDO_SIZE 0x1C // loadedRamAddr, vromStart, vromEnd, vramStart, vramEnd, offset, name
#define OBJECT_SIZE  0x08
#define SCENE_SIZE   0x10

typedef enum {
	MM_CAT_STATIC = 0,
	MM_CAT_ACTOR,
	MM_CAT_EFFECT,
	MM_CAT_OBJECT,
	MM_CAT_SCENE,
	MM_CAT_ROOM,
	MM_CAT_STATE,
	MM_CAT_KALEIDO,
	MM_CAT_AUDIO,
} MMCategory;

// # # # # # # # # # # # # # # # # # # # #
// # DETECT / LOAD                       #
// # # # # # # # # # # # # # # # # # # # #

bool MM_IsBaserom(const u8* data, u32 size) {
	if (size < MM_DBG_DMA_TABLE + MM_DBG_DMA_NUM * 0x10)
		return false;
	if (memcmp(data + 0x20, "ZELDA MAJORA'S MASK", 19))
		return false;
	if (memcmp(data + 0x3B, "NZSE", 4))
		return false;
	if (strncmp((const char*)data + MM_DBG_BUILD_STR, "zelda@srd44", 11))
		return false;

	return true;
}


/* Decompress every DMA file into a flat image where romStart == vromStart */
static void MM_Decompress(Rom* rom) {
	u8* src = rom->file.data;
	u32 srcSize = rom->file.size;
	u8* dma = src + MM_DBG_DMA_TABLE;
	u32 outMax = MM_DBG_ROM_MAX;
	u8* out;
	u32 end = 0;
	u32 num = 0;

	for (u32 i = 0; i < MM_DBG_DMA_NUM; i++) {
		u32 vs = rd32(dma + i * 16 + 0);
		u32 ve = rd32(dma + i * 16 + 4);

		if (i > 0 && vs == 0 && ve == 0)
			break;
		num++;
		end = Max(end, ve);
	}

	if (end > outMax)
		errr("MM: decompressed size %08X larger than %08X", end, outMax);

	osAssert((out = calloc(MbToBin(80))) != NULL);

	for (u32 i = 0; i < num; i++) {
		u8* e = dma + i * 16;
		u32 vs = rd32(e + 0), ve = rd32(e + 4), rs = rd32(e + 8), re = rd32(e + 12);
		u32 size = ve - vs;

		if (rs == 0xFFFFFFFF || size == 0)
			continue;

		if (re == 0) {
			if (rs + size > srcSize)
				errr("MM: dma entry %d out of bounds", i);
			memcpy(out + vs, src + rs, size);
		} else {
			if (memcmp(src + rs, "Yaz0", 4))
				errr("MM: dma entry %d (%s) is not Yaz0", i, i < ArrCount(gMM_DmaFile) ? gMM_DmaFile[i] : "?");
			Yaz_Decode(out + vs, src + rs + 0x10, size);
		}
	}

	/* rewrite the dma table of the flat image */
	dma = out + MM_DBG_DMA_TABLE;
	for (u32 i = 0; i < num; i++) {
		u8* e = dma + i * 16;

		if (rd32(e + 8) == 0xFFFFFFFF)
			continue;
		wr32(e + 8, rd32(e + 0));
		wr32(e + 12, 0);
	}

	free(rom->file.data);
	rom->file.data = out;
	rom->file.memSize = MbToBin(80);
	rom->file.size = alignvar(end, 0x1000);
	rom->table.num.dma = num;
}

void MM_RomNew(Rom* rom) {
	bool compressed = false;
	u8* dma = ROMPTR(rom, MM_DBG_DMA_TABLE);

	for (u32 i = 0; i < MM_DBG_DMA_NUM; i++)
		if (rd32(dma + i * 16 + 12) != 0 && rd32(dma + i * 16 + 8) != 0xFFFFFFFF)
			compressed = true;

	rom->game = GAME_MM_DEBUG;
	rom->table.num.dma = MM_DBG_DMA_NUM;

	info_align("Majora's Mask", "debug ROM (zelda@srd44 00-09-29)%s", compressed ? ", decompressing" : "");

	if (compressed)
		MM_Decompress(rom);

	SegmentSet(0x0, rom->file.data);

	rom->offset.table.dmaTable = MM_DBG_DMA_TABLE;
	rom->offset.table.objTable = MM_DBG_OBJECT_TABLE;
	rom->offset.table.actorTable = MM_DBG_ACTOR_TABLE;
	rom->offset.table.effectTable = MM_DBG_EFFECT_TABLE;
	rom->offset.table.stateTable = MM_DBG_STATE_TABLE;
	rom->offset.table.sceneTable = MM_DBG_SCENE_TABLE;
	rom->offset.table.kaleidoTable = MM_DBG_KALEIDO_TABLE;

	rom->table.num.obj = MM_DBG_OBJECT_NUM;
	rom->table.num.actor = MM_DBG_ACTOR_NUM;
	rom->table.num.effect = MM_DBG_EFFECT_NUM;
	rom->table.num.state = MM_DBG_STATE_NUM;
	rom->table.num.scene = MM_DBG_SCENE_NUM;
	rom->table.num.kaleido = MM_DBG_KALEIDO_NUM;

	rom->table.dma = (void*)ROMPTR(rom, MM_DBG_DMA_TABLE);
	rom->table.object = (void*)ROMPTR(rom, MM_DBG_OBJECT_TABLE);
	rom->table.actor = (void*)ROMPTR(rom, MM_DBG_ACTOR_TABLE);
	rom->table.effect = (void*)ROMPTR(rom, MM_DBG_EFFECT_TABLE);
	rom->table.state = (void*)ROMPTR(rom, MM_DBG_STATE_TABLE);
	rom->table.scene = (void*)ROMPTR(rom, MM_DBG_SCENE_TABLE);
	rom->table.kaleido = (void*)ROMPTR(rom, MM_DBG_KALEIDO_TABLE);
	
	/* audio */
	rom->offset.table.fontTable = MM_DBG_FONT_TABLE;
	rom->offset.table.seqFontTbl = MM_DBG_SEQFONT_TABLE;
	rom->offset.table.seqTable = MM_DBG_SEQ_TABLE;
	rom->offset.table.sampleTable = MM_DBG_SAMPLE_TABLE;
	rom->offset.segment.fontRom = MM_DBG_AUDIOBANK_ROM;
	rom->offset.segment.seqRom = MM_DBG_AUDIOSEQ_ROM;
	rom->offset.segment.smplRom = MM_DBG_AUDIOTABLE_ROM;
	
	rom->mem.sampleTbl = Memfile_New();
	rom->mem.fontTbl = Memfile_New();
	rom->mem.seqTbl = Memfile_New();
	rom->mem.seqFontTbl = Memfile_New();
	Memfile_Alloc(&rom->mem.sampleTbl, MbToBin(0.1));
	Memfile_Alloc(&rom->mem.fontTbl, MbToBin(0.1));
	Memfile_Alloc(&rom->mem.seqTbl, MbToBin(0.1));
	Memfile_Alloc(&rom->mem.seqFontTbl, MbToBin(0.1));

	/* sanity: actor 1 (En_Test) and object 1 (gameplay_keep) must point at real dma files */
	{
		u8* d = ROMPTR(rom, MM_DBG_DMA_TABLE);
		u32 a = rd32(ROMPTR(rom, MM_DBG_ACTOR_TABLE + ACTOR_SIZE));
		u32 o = rd32(ROMPTR(rom, MM_DBG_OBJECT_TABLE + OBJECT_SIZE));
		bool fa = false, fo = false;

		for (u32 i = 0; i < rom->table.num.dma; i++) {
			if (rd32(d + i * 16) == a) fa = true;
			if (rd32(d + i * 16) == o) fo = true;
		}

		if (!fa || !fo)
			errr("MM: table check failed, this is not the expected debug ROM");
	}
}

// # # # # # # # # # # # # # # # # # # # #
// # COMMON                              #
// # # # # # # # # # # # # # # # # # # # #

static s32 MM_DmaIdByVrom(Rom* rom, u32 vrom) {
	u8* d = ROMPTR(rom, MM_DBG_DMA_TABLE);

	if (vrom == 0)
		return -1;
	for (u32 i = 0; i < rom->table.num.dma; i++)
		if (rd32(d + i * 16) == vrom && rd32(d + i * 16 + 8) != 0xFFFFFFFF)
			return i;

	return -1;
}

static RomFile MM_File(Rom* rom, u32 vs, u32 ve) {
	RomFile rf = { 0 };

	if (ve <= vs)
		return rf;
	rf.romStart = vs;
	rf.romEnd = ve;
	rf.size = ve - vs;
	rf.data = ROMPTR(rom, vs);

	return rf;
}

/* scene helpers: walk every header (main + alternates) and find room lists */
typedef struct {
	u32 offset; // offset of the room list inside the scene file
	u32 num;
} MMRoomList;

static void MM_SceneHeaderRoomList(u8* scene, u32 size, u32 hdrOff, MMRoomList* out, u32* outNum, u32 max) {
	for (u32 o = hdrOff; o + 8 <= size; o += 8) {
		u8 code = scene[o];

		if (code == 0x14)
			break;
		if (code == 0x04) {
			u32 off = rd32(scene + o + 4) & 0xFFFFFF;
			bool dup = false;

			for (u32 k = 0; k < *outNum; k++)
				if (out[k].offset == off) dup = true;
			if (!dup && *outNum < max && off + scene[o + 1] * 8 <= size)
				out[(*outNum)++] = (MMRoomList) { off, scene[o + 1] };
		}
	}
}

static u32 MM_SceneRoomLists(u8* scene, u32 size, MMRoomList* out, u32 max) {
	u32 num = 0;
	u32 altOff = 0;

	MM_SceneHeaderRoomList(scene, size, 0, out, &num, max);

	for (u32 o = 0; o + 8 <= size; o += 8) {
		if (scene[o] == 0x14) break;
		if (scene[o] == 0x18) altOff = rd32(scene + o + 4) & 0xFFFFFF;
	}

	if (altOff) {
		/* alternate header list: segment pointers until something that isn't one */
		for (u32 o = altOff; o + 4 <= size; o += 4) {
			u32 p = rd32(scene + o);

			if (p == 0) continue;
			if ((p >> 24) != 0x02 || (p & 0xFFFFFF) >= size) break;
			MM_SceneHeaderRoomList(scene, size, p & 0xFFFFFF, out, &num, max);
		}
	}

	return num;
}

/* which dma ids belong to relocatable content */
static u8* MM_Categorize(Rom* rom) {
	u8* cat = calloc(rom->table.num.dma);

#define MARK(vrom, c) do { s32 _id = MM_DmaIdByVrom(rom, vrom); if (_id >= 0) cat[_id] = c; } while (0)

	for (int i = 0; i < rom->table.num.actor; i++)
		MARK(rd32(ROMPTR(rom, MM_DBG_ACTOR_TABLE + i * ACTOR_SIZE)), MM_CAT_ACTOR);
	for (int i = 0; i < rom->table.num.effect; i++)
		MARK(rd32(ROMPTR(rom, MM_DBG_EFFECT_TABLE + i * EFFECT_SIZE)), MM_CAT_EFFECT);
	for (int i = 0; i < rom->table.num.obj; i++) {
		u8* e = ROMPTR(rom, MM_DBG_OBJECT_TABLE + i * OBJECT_SIZE);

		if (rd32(e + 4) > rd32(e))
			MARK(rd32(e), MM_CAT_OBJECT);
	}
	for (int i = 0; i < rom->table.num.state; i++)
		MARK(rd32(ROMPTR(rom, MM_DBG_STATE_TABLE + i * STATE_SIZE + 4)), MM_CAT_STATE);
	for (int i = 0; i < rom->table.num.kaleido; i++)
		MARK(rd32(ROMPTR(rom, MM_DBG_KALEIDO_TABLE + i * KALEIDO_SIZE + 4)), MM_CAT_KALEIDO);
	for (int i = 0; i < rom->table.num.scene; i++) {
		u8* e = ROMPTR(rom, MM_DBG_SCENE_TABLE + i * SCENE_SIZE);
		RomFile rf = MM_File(rom, rd32(e), rd32(e + 4));
		MMRoomList rl[32];
		u32 n;

		if (!rf.size) continue;
		MARK(rf.romStart, MM_CAT_SCENE);
		n = MM_SceneRoomLists(rf.data, rf.size, rl, 32);
		for (u32 k = 0; k < n; k++)
			for (u32 r = 0; r < rl[k].num; r++)
				MARK(rd32((u8*)rf.data + rl[k].offset + r * 8), MM_CAT_ROOM);
	}
	cat[MM_DMA_ID_AUDIOBANK] = MM_CAT_AUDIO;
	cat[MM_DMA_ID_AUDIOSEQ] = MM_CAT_AUDIO;
	cat[MM_DMA_ID_AUDIOTABLE] = MM_CAT_AUDIO;
#undef MARK

	return cat;
}

static void MM_DumpArchives(Rom* rom, Memfile* mem);

/*
 * rom/system/static/ names follow the OoT dump: no dma number, z_boot / z_code, and every message data file
 * with its table next to it (<name>.bin + <name>.tbl). The debug ROM keeps the message tables in their own
 * files (dma 45-48, written as message_data_static_<lang>.tbl); the staff (credits) table is in code and is
 * written as message_data_static_staff.tbl.
 */
#define MM_STAFF_TABLE_RAM  0x802108E8
#define MM_STAFF_TABLE_SIZE 0x170 // 46 entries, last one 0xFFFF

static const char* MM_StaticName(u32 id) {
	switch (id) {
		case MM_DMA_ID_BOOT: return "z_boot";
		case MM_DMA_ID_CODE: return "z_code";
		case 6:  return "link_animation";        // link_animetion
		case 27: return "icon_item_static";      // icon_item_static_yar
		case 28: return "icon_item_24_static";   // icon_item_24_static_yar
		case 30: return "schedule_dma_static";   // schedule_dma_static_yar
		case 44: return "message_data_static_staff"; // staff_message_data_static
	}
	
	return gMM_DmaFile[id];
}

// dma id of a rom/system/static/ file, -1 if unknown. *table: the file is a message table (.tbl)
static s32 MM_StaticId(Rom* rom, const char* file, bool* table) {
	const char* name = x_filename(file);
	const char* base = x_basename(file);
	
	*table = striend(name, ".tbl") != NULL;
	if (!*table && !striend(name, ".bin")) return -1;
	
	for (u32 id = 0; id < rom->table.num.dma && id < ArrCount(gMM_DmaFile); id++) {
		if (id >= 45 && id <= 48) continue; // message_table_*: written as .tbl
		if (strcmp(base, MM_StaticName(id))) continue;
		
		if (*table) {
			if (id >= 40 && id <= 43) return id + 5; // message_data_static_<lang>.tbl -> message_table_<lang>
			if (id == 44) return 44;                 // staff table (in code)
			return -1;
		}
		
		return id;
	}
	
	return -1;
}

static void MM_Extract(Memfile* mem, RomFile rf, const char* file) {
	Memfile_Null(mem);
	Memfile_Realloc(mem, rf.size);
	Memfile_Write(mem, rf.data, rf.size);
	Memfile_SaveBin(mem, file);
}

void MM_ProjectCheck(void) {
	
	/* code needs the MM headers (z64hdr) and the debug ROM symbols (shipped with z64rom_mm) */
	if (!g64.noMake) {
		if (!sys_stat("include/mm_debug/sym_src.ld"))
			errr("MM: include/mm_debug/sym_src.ld is missing. Copy include/mm_debug/ from the z64rom_mm project template.");
		if (!sys_stat("include/z64hdr/mm/global.h"))
			errr("MM: include/z64hdr/mm/ is missing, update z64hdr (it has the Majora's Mask headers).");
		if (!sys_stat("include/ulib_linker_mm.ld"))
			errr("MM: include/ulib_linker_mm.ld is missing. Copy it from the z64rom_mm project template.");
		if (!sys_stat("include/z64hdr_mm_code.ld"))
			errr("MM: include/z64hdr_mm_code.ld is missing. Copy it from the z64rom_mm project template.");
	}
}

// # # # # # # # # # # # # # # # # # # # #
// # DUMP                                #
// # # # # # # # # # # # # # # # # # # # #

void MM_Dump(Rom* rom) {
	Memfile data = Memfile_New();
	Memfile cfg = Memfile_New();
	u8* cat = MM_Categorize(rom);

	Memfile_Alloc(&data, MbToBin(8));
	Memfile_Alloc(&cfg, 0x10000);
	Memfile_Set(&cfg, MEM_REALLOC, true, MEM_END);
	Memfile_Set(&data, MEM_REALLOC, true, MEM_END);

	info_align(gLang.rom.baserom, "%s", x_filename(rom->file.info.name));
	fs_mkflag(true);

	/* actors (0 = player, internal) */
	for (int i = 1; i < rom->table.num.actor; i++) {
		u8* e = ROMPTR(rom, MM_DBG_ACTOR_TABLE + i * ACTOR_SIZE);
		RomFile rf = MM_File(rom, rd32(e), rd32(e + 4));

		if (!rf.size) continue;
		info_prog(gLang.rom.target[LANG_ACTOR], i + 1, rom->table.num.actor);
		fs_set("rom/actor/%s/0x%04X-%s/", g64.vanilla, i, gMM_Actor[i]);
		MM_Extract(&data, rf, fs_item("overlay.zovl"));

		Memfile_Null(&cfg);
		Ini_WriteComment(&cfg, gMM_Actor[i]);
		Ini_WriteHex(&cfg, "vram_addr", rd32(e + 8), NO_COMMENT);
		Ini_WriteHex(&cfg, "init_vars", rd32(e + 0x14), NO_COMMENT);
		Ini_WriteInt(&cfg, "alloc_type", rd16(e + 0x1C), NO_COMMENT);
		Memfile_SaveStr(&cfg, fs_item("config.toml"));
	}

	/* effects */
	for (int i = 0; i < rom->table.num.effect; i++) {
		u8* e = ROMPTR(rom, MM_DBG_EFFECT_TABLE + i * EFFECT_SIZE);
		RomFile rf = MM_File(rom, rd32(e), rd32(e + 4));

		if (!rf.size) continue;
		info_prog(gLang.rom.target[LANG_EFFECT], i + 1, rom->table.num.effect);
		fs_set("rom/effect/%s/0x%04X-%s/", g64.vanilla, i, gMM_Effect[i]);
		MM_Extract(&data, rf, fs_item("overlay.zovl"));

		Memfile_Null(&cfg);
		Ini_WriteComment(&cfg, gMM_Effect[i]);
		Ini_WriteHex(&cfg, "vram_addr", rd32(e + 8), NO_COMMENT);
		Ini_WriteHex(&cfg, "init_vars", rd32(e + 0x14), NO_COMMENT);
		Memfile_SaveStr(&cfg, fs_item("config.toml"));
	}

	/* objects */
	for (int i = 0; i < rom->table.num.obj; i++) {
		u8* e = ROMPTR(rom, MM_DBG_OBJECT_TABLE + i * OBJECT_SIZE);
		RomFile rf = MM_File(rom, rd32(e), rd32(e + 4));

		if (!rf.size) continue;
		info_prog(gLang.rom.target[LANG_OBJECT], i + 1, rom->table.num.obj);
		fs_set("rom/object/%s/0x%04X-%s/", g64.vanilla, i, gMM_Object[i]);
		MM_Extract(&data, rf, fs_item("object.zobj"));
	}

	/* scenes + rooms */
	for (int i = 0; i < rom->table.num.scene; i++) {
		u8* e = ROMPTR(rom, MM_DBG_SCENE_TABLE + i * SCENE_SIZE);
		RomFile rf = MM_File(rom, rd32(e), rd32(e + 4));
		s32 sameAs = -1;

		if (!rf.size) continue;
		for (int k = 0; k < i; k++)
			if (rd32(ROMPTR(rom, MM_DBG_SCENE_TABLE + k * SCENE_SIZE)) == rf.romStart) {
				sameAs = k;
				break;
			}

		info_prog(gLang.rom.target[LANG_SCENE], i + 1, rom->table.num.scene);
		fs_set("rom/scene/%s/0x%02X-%s/", g64.vanilla, i, gMM_Scene[i]);

		Memfile_Null(&cfg);
		Ini_WriteComment(&cfg, gMM_Scene[i]);
		Ini_WriteHex(&cfg, "title_text_id", rd16(e + 8), NO_COMMENT);
		Ini_WriteHex(&cfg, "unk_a", e[0xA], NO_COMMENT);
		Ini_WriteInt(&cfg, "draw_config", e[0xB], NO_COMMENT);
		Ini_WriteHex(&cfg, "unk_c", e[0xC], NO_COMMENT);
		if (sameAs >= 0)
			Ini_WriteHex(&cfg, "same_as", sameAs, "uses the scene file of this scene id");
		Memfile_SaveStr(&cfg, fs_item("config.toml"));

		if (sameAs >= 0) continue;

		MM_Extract(&data, rf, fs_item("scene.zscene"));

		MMRoomList rl[32];
		u32 n = MM_SceneRoomLists(rf.data, rf.size, rl, 32);

		if (n) {
			/* the main header's list decides room numbering */
			for (u32 r = 0; r < rl[0].num; r++) {
				u8* re = (u8*)rf.data + rl[0].offset + r * 8;

				MM_Extract(&data, MM_File(rom, rd32(re), rd32(re + 4)), fs_item("room_%d.zroom", r));
			}
		}
	}

	/* game states (0 = Setup and 3 = Play live in code) */
	for (int i = 0; i < rom->table.num.state; i++) {
		u8* e = ROMPTR(rom, MM_DBG_STATE_TABLE + i * STATE_SIZE);
		RomFile rf = MM_File(rom, rd32(e + 4), rd32(e + 8));

		if (!rf.size) continue;
		info_prog(gLang.rom.target[LANG_STATE], i + 1, rom->table.num.state);
		fs_set("rom/system/state/%s/0x%02X-%s/", g64.vanilla, i, gMM_State[i]);
		MM_Extract(&data, rf, fs_item("overlay.zovl"));

		Memfile_Null(&cfg);
		Ini_WriteComment(&cfg, gMM_State[i]);
		Ini_WriteHex(&cfg, "vram_addr", rd32(e + 0xC), NO_COMMENT);
		Ini_WriteHex(&cfg, "init_func", rd32(e + 0x18), NO_COMMENT);
		Ini_WriteHex(&cfg, "dest_func", rd32(e + 0x1C), NO_COMMENT);
		Memfile_SaveStr(&cfg, fs_item("config.toml"));
	}

	/* kaleido manager overlays (pause menu, player) */
	for (int i = 0; i < rom->table.num.kaleido; i++) {
		u8* e = ROMPTR(rom, MM_DBG_KALEIDO_TABLE + i * KALEIDO_SIZE);
		RomFile rf = MM_File(rom, rd32(e + 4), rd32(e + 8));

		if (!rf.size) continue;
		info_prog(gLang.rom.target[LANG_KALEIDO], i + 1, rom->table.num.kaleido);
		fs_set("rom/system/kaleido/%s/0x%02X-%s/", g64.vanilla, i, gMM_Kaleido[i]);
		MM_Extract(&data, rf, fs_item("overlay.zovl"));

		Memfile_Null(&cfg);
		Ini_WriteComment(&cfg, gMM_Kaleido[i]);
		Ini_WriteHex(&cfg, "vram_addr", rd32(e + 0xC), NO_COMMENT);
		Memfile_SaveStr(&cfg, fs_item("config.toml"));
	}

	/* the OoT project template ships its own sound effect sequence (seq 0); it would replace MM's */
	
	/* audio: soundfonts, sequences, samples (wav through z64audio) */
	Audio_InitDump();
	Audio_DumpSoundFont(rom, &data, &cfg);
	Audio_DumpSequence(rom, &data, &cfg);
	Audio_DumpSampleTable(rom, &data, &cfg);
	Audio_Free();
	
	/* everything else: fixed-address static files (names: MM_StaticName) */
	{
		u8* d = ROMPTR(rom, MM_DBG_DMA_TABLE);

		for (u32 i = 0; i < rom->table.num.dma; i++) {
			u32 vs = rd32(d + i * 16), ve = rd32(d + i * 16 + 4);

			if (cat[i] != MM_CAT_STATIC || i == MM_DMA_ID_DMADATA) continue;
			if (rd32(d + i * 16 + 8) == 0xFFFFFFFF || ve <= vs) continue;

			info_prog(gLang.rom.target[LANG_STATIC], i + 1, rom->table.num.dma);
			fs_set("rom/system/static/%s/", g64.vanilla);
			if (i >= 45 && i <= 48)
				MM_Extract(&data, MM_File(rom, vs, ve), fs_item("%s.tbl", MM_StaticName(i - 5)));
			else
				MM_Extract(&data, MM_File(rom, vs, ve), fs_item("%s.bin", MM_StaticName(i)));
		}
		info_prog(gLang.rom.target[LANG_STATIC], rom->table.num.dma, rom->table.num.dma); // skipped entries: end the line
		
		/* staff (credits) message table, in code */
		RomFile staff = { .data = ROMPTR(rom, MM_DBG_RAM_TO_ROM(MM_STAFF_TABLE_RAM)), .size = MM_STAFF_TABLE_SIZE };
		MM_Extract(&data, staff, fs_item("%s.tbl", MM_StaticName(44)));
	}
	
	/* yar archives as PNGs (z64yartool) */
	MM_DumpArchives(rom, &data);

	free(cat);
	Memfile_Free(&data);
	Memfile_Free(&cfg);

	/* folders the generic project code expects (audio / skybox / animation are part of the statics for now) */
	sys_mkdir("rom/sound/sample/%s/", g64.vanilla);
	sys_mkdir("rom/sound/sequence/%s/", g64.vanilla);
	sys_mkdir("rom/sound/soundfont/%s/", g64.vanilla);
	sys_mkdir("rom/system/animation/%s/", g64.vanilla);
	sys_mkdir("rom/system/skybox/%s/", g64.vanilla);
	/* MM builds from src/mm/ only (src/actor, src/effect and src/sound are the OoT template's) */
	sys_mkdir("src/mm/sound/sample/");
	sys_mkdir("src/mm/sound/sequence/");
	sys_mkdir("src/mm/sound/soundfont/");
	sys_mkdir("src/mm/sound/sfx/");
	sys_mkdir("src/mm/actor/");
	sys_mkdir("src/mm/effect/");
}

// # # # # # # # # # # # # # # # # # # # #
// # BUILD                               #
// # # # # # # # # # # # # # # # # # # # #

static u32 MM_OverlayBss(Memfile* mem) {
	u32 off;

	if (mem->size < 0x14) return 0;
	off = rd32((u8*)mem->data + mem->size - 4);
	if (off > mem->size || off < 0x14) return 0;

	return rd32((u8*)mem->data + mem->size - off + 0xC);
}

// a free dma entry if there is one, else none (-2): the rom is uncompressed and DmaMgr reads
// a vrom that is in no entry directly (new IDs can need more files than the vanilla table has)
static u32 MM_Write(Rom* rom, Memfile* mem, u32* vromEnd) {
	s32 id = -2;
	u32 start;
	
	for (u32 i = 0; i < rom->table.num.dma && i <= gDma.highest; i++)
		if (gDma.entry[i].writable) {
			id = DMA_FIND_FREE;
			break;
		}
	
	start = Dma_Write(rom, id, mem->data, mem->size, NULL, false);
	*vromEnd = id == DMA_FIND_FREE ? Dma_GetVRomEnd() : alignvar(start + mem->size, 16);
	
	return start;
}
// # # # # # # # # # # # # # # # # # # # #
// # CODE (lib_user, lib_code, new IDs)  #
// # # # # # # # # # # # # # # # # # # # #
/*
 * lib_user  src/mm/lib_user -> rom/mm/lib_user/z_lib_user.bin, linked at MM_ULIB_RAM (0x80740000)
 *           Main() is patched to end the system heap at MM_ULIB_RAM and to call a small loader
 *           (written over the unused CutsceneCamera_Interp_Unused) that DMAs the binary in
 *           before SystemHeap_Init. The binary includes its bss, so no clearing is needed.
 * new IDs   EXT_ACTOR_MAX / EXT_OBJECT_MAX / EXT_EFFECT_MAX in src/mm/lib_user/uLib.h size
 *           __ext_gActorOverlayTable, __ext_gObjectTable and __ext_gParticleOverlayTable
 *           (uLib_tables.c). z64rom fills them in the binary and points every lui/addiu
 *           (lui/lw, lui/addu/lw ...) pair in boot, code and the overlays at them, then
 *           raises the hard-coded counts (asserts, loops, gMaxActorId, gObjectTableSize).
 *           Files without a free DMA entry are written without one: the output ROM is
 *           uncompressed, so DmaMgr reads vrom == rom directly.
 * lib_code  src/mm/lib_code/*.c with "z64ram = / z64rom = / z64next =" (same as OoT),
 *           written over boot / code at z64rom.
 * hooks     Asm_VanillaHook(Func) in lib_user: Func's first instructions become "j hook".
 *           Debug functions start with the -trapuv stack fill, the jump replaces it too.
 */

typedef struct {
	bool  ulib;
	Memfile bin;
	char* ld;          // include/z_lib_user.ld
	char* syms;        // include/mm_debug/sym_src.ld
	u32   actorNum, effectNum, objectNum;
	u32   actorRam, effectRam, objectRam;  // __ext_ tables (0 = vanilla table in code)
	u8*   actor;
	u8*   effect;
	u8*   object;
	Memfile level;     // z64rom level select: { u8 sceneId; char name[]; } ... 0xFF
	struct { s32 kaleido; u32 func, hook; const char* name; } ovlHook[8]; // hooks into kaleido overlays
	s32 ovlHookNum;
} MMCode;

static u32 MMCode_FindSym(const char* text, const char* name) {
	size_t len = strlen(name);
	const char* s = text;
	
	if (!text) return 0;
	
	while ((s = strstr(s, name))) {
		bool lineStart = (s == text) || s[-1] == '\n' || s[-1] == ' ' || s[-1] == '\t';
		const char* e = s + len;
		
		if (lineStart && (*e == ' ' || *e == '\t' || *e == '=')) {
			e += strspn(e, " \t");
			if (*e == '=') {
				e++;
				return strtoul(e, NULL, 0);
			}
		}
		s += len;
	}
	
	return 0;
}

static u32 MMCode_HeaderValue(const char* text, const char* name, u32 def) {
	const char* s = text ? strstr(text, x_fmt("#define %s", name)) : NULL;
	
	if (!s) return def;
	s += strlen("#define ") + strlen(name);
	
	return strtoul(s, NULL, 0);
}

static void MMCode_Init(MMCode* code, Rom* rom) {
	Memfile hdr = Memfile_New();
	
	memset(code, 0, sizeof(*code));
	code->actorNum = MM_DBG_ACTOR_NUM;
	code->effectNum = MM_DBG_EFFECT_NUM;
	code->objectNum = MM_DBG_OBJECT_NUM;
	code->bin = Memfile_New();
	code->level = Memfile_New();

	// src/mm/lib_user decides: without it an old rom/mm/lib_user/z_lib_user.bin is not used
	if (sys_stat("src/mm/lib_user/") && sys_stat("rom/mm/lib_user/z_lib_user.bin") && sys_stat("include/z_lib_user.ld")) {
		Memfile ld = Memfile_New();
		Memfile sy = Memfile_New();
		
		code->ulib = true;
		Memfile_LoadBin(&code->bin, "rom/mm/lib_user/z_lib_user.bin");
		Memfile_LoadStr(&ld, "include/z_lib_user.ld");
		code->ld = strdup(ld.str ? ld.str : "");
		Memfile_Free(&ld);
		
		if (Memfile_LoadStr(&sy, "include/mm_debug/sym_src.ld"))
			errr("MM: include/mm_debug/sym_src.ld is missing (MM debug symbols)");
		code->syms = strdup(sy.str);
		Memfile_Free(&sy);
		
		if (code->bin.size > MM_ULIB_SIZE)
			errr("MM: lib_user is 0x%X bytes, the limit is 0x%X (0x%08X - 0x%08X)",
				code->bin.size, MM_ULIB_SIZE, MM_ULIB_RAM, MM_ULIB_RAM + MM_ULIB_SIZE);
		
		if (!Memfile_LoadStr(&hdr, "src/mm/lib_user/uLib.h")) {
			code->actorNum = MMCode_HeaderValue(hdr.str, "EXT_ACTOR_MAX", MM_DBG_ACTOR_NUM);
			code->objectNum = MMCode_HeaderValue(hdr.str, "EXT_OBJECT_MAX", MM_DBG_OBJECT_NUM);
			code->effectNum = MMCode_HeaderValue(hdr.str, "EXT_EFFECT_MAX", MM_DBG_EFFECT_NUM);
		}
		
		code->actorRam = MMCode_FindSym(code->ld, "__ext_gActorOverlayTable");
		code->objectRam = MMCode_FindSym(code->ld, "__ext_gObjectTable");
		code->effectRam = MMCode_FindSym(code->ld, "__ext_gParticleOverlayTable");
		
		if (code->actorNum < MM_DBG_ACTOR_NUM || code->actorNum > 0x7FFF || (code->actorNum & 3) != (MM_DBG_ACTOR_NUM & 3))
			errr("MM: EXT_ACTOR_MAX %d: must be >= %d, < 0x8000 and EXT_ACTOR_MAX %% 4 == 2 (code loops over the table 4 entries at a time)", code->actorNum, MM_DBG_ACTOR_NUM);
		if (code->effectNum < MM_DBG_EFFECT_NUM || code->effectNum > 0xFF || (code->effectNum & 3) != (MM_DBG_EFFECT_NUM & 3))
			errr("MM: EXT_EFFECT_MAX %d: must be >= %d, < 256 and EXT_EFFECT_MAX %% 4 == 3 (code loops over the table 4 entries at a time)", code->effectNum, MM_DBG_EFFECT_NUM);
		if (code->objectNum < MM_DBG_OBJECT_NUM || code->objectNum > 0x7FFF)
			errr("MM: EXT_OBJECT_MAX %d: must be >= %d and < 0x8000", code->objectNum, MM_DBG_OBJECT_NUM);
		
		if (code->actorNum > MM_DBG_ACTOR_NUM && !code->actorRam)
			errr("MM: EXT_ACTOR_MAX is set but lib_user has no __ext_gActorOverlayTable (src/mm/lib_user/uLib_tables.c)");
		if (code->objectNum > MM_DBG_OBJECT_NUM && !code->objectRam)
			errr("MM: EXT_OBJECT_MAX is set but lib_user has no __ext_gObjectTable (src/mm/lib_user/uLib_tables.c)");
		if (code->effectNum > MM_DBG_EFFECT_NUM && !code->effectRam)
			errr("MM: EXT_EFFECT_MAX is set but lib_user has no __ext_gParticleOverlayTable (src/mm/lib_user/uLib_tables.c)");
		if (code->actorNum == MM_DBG_ACTOR_NUM) code->actorRam = 0;
		if (code->objectNum == MM_DBG_OBJECT_NUM) code->objectRam = 0;
		if (code->effectNum == MM_DBG_EFFECT_NUM) code->effectRam = 0;
		
		Memfile_Free(&hdr);
	}
	
	code->actor = calloc(code->actorNum * ACTOR_SIZE);
	code->effect = calloc(code->effectNum * EFFECT_SIZE);
	code->object = calloc(code->objectNum * OBJECT_SIZE);
	memcpy(code->actor, ROMPTR(rom, MM_DBG_ACTOR_TABLE), MM_DBG_ACTOR_NUM * ACTOR_SIZE);
	memcpy(code->effect, ROMPTR(rom, MM_DBG_EFFECT_TABLE), MM_DBG_EFFECT_NUM * EFFECT_SIZE);
	memcpy(code->object, ROMPTR(rom, MM_DBG_OBJECT_TABLE), MM_DBG_OBJECT_NUM * OBJECT_SIZE);
	
	if (code->ulib)
		info_align("lib_user", "0x%X bytes, actors %d, objects %d, effects %d",
			code->bin.size, code->actorNum, code->objectNum, code->effectNum);
}

static void MMCode_Free(MMCode* code) {
	Memfile_Free(&code->bin);
	Memfile_Free(&code->level);
	free(code->ld);
	free(code->syms);
	free(code->actor);
	free(code->effect);
	free(code->object);
}

/* ---- lui / lo pair relocation ---- */

typedef struct {
	u32 start, size;     // vanilla table (RAM)
	u32 newStart, newSize;
	bool endIsTable;     // a reference to start + size means "end of the table" (else it's the next variable)
} MMRelocTable;

#define MIPS_OP(w)  ((w) >> 26)
#define MIPS_RS(w)  (((w) >> 21) & 31)
#define MIPS_RT(w)  (((w) >> 16) & 31)
#define MIPS_RD(w)  (((w) >> 11) & 31)
#define MIPS_IMM(w) ((w) & 0xFFFF)
#define MIPS_SIMM(w) ((s32)(s16)((w) & 0xFFFF))

static bool MMCode_IsLoadStore(u32 op) {
	switch (op) {
		case 0x20: case 0x21: case 0x22: case 0x23: case 0x24: case 0x25: case 0x26: case 0x27:
		case 0x28: case 0x29: case 0x2A: case 0x2B: case 0x2C: case 0x2D: case 0x2E:
		case 0x31: case 0x35: case 0x37: case 0x39: case 0x3D: case 0x3F:
			return true;
	}
	
	return false;
}

static bool MMCode_IsStore(u32 op) {
	switch (op) {
		case 0x28: case 0x29: case 0x2A: case 0x2B: case 0x2C: case 0x2D: case 0x2E:
		case 0x39: case 0x3D: case 0x3F:
			return true;
	}
	
	return false;
}

// returns the new address for addr, or 0 if addr is not inside one of the tables
static u32 MMCode_RelocAddr(const MMRelocTable* t, s32 num, u32 addr) {
	for (s32 i = 0; i < num; i++) {
		if (!t[i].newStart) continue;
		if (addr >= t[i].start && addr < t[i].start + t[i].size)
			return t[i].newStart + (addr - t[i].start);
		if (t[i].endIsTable && addr == t[i].start + t[i].size)
			return t[i].newStart + t[i].newSize;
	}
	
	return 0;
}

#define MM_RELOC_USES 64

// scans big endian MIPS code, returns the number of patched instructions
static u32 MMCode_Reloc(u8* data, u32 size, u32 ram, const MMRelocTable* t, s32 num, const char* what) {
	struct { s32 lui; u32 hi; } reg[32];
	u32 n = size / 4;
	u32 patched = 0;
	
	// per lui: its uses
	typedef struct { u32 use[MM_RELOC_USES]; u32 addr[MM_RELOC_USES]; u32 num; } LuiUses;
	LuiUses* uses = NULL;
	u32 luiNum = 0, luiMax = 0;
	s32* luiOf = calloc(sizeof(s32) * (n + 1));
	
	for (int r = 0; r < 32; r++) reg[r].lui = -1;
	
	for (u32 k = 0; k < n; k++) {
		u32 w = rd32(data + k * 4);
		u32 op = MIPS_OP(w);
		
		luiOf[k] = -1;
		
		if (op == 0x0F) { // lui
			if (MIPS_RT(w) == 0) continue;
			if (luiNum >= luiMax) {
				luiMax = luiMax ? luiMax * 2 : 1024;
				uses = realloc(uses, sizeof(LuiUses) * luiMax);
			}
			uses[luiNum].num = 0;
			luiOf[k] = luiNum;
			reg[MIPS_RT(w)].lui = k;
			reg[MIPS_RT(w)].hi = MIPS_IMM(w) << 16;
			luiNum++;
			continue;
		}
		
		if (op == 0x09 || MMCode_IsLoadStore(op)) {
			u32 rs = MIPS_RS(w);
			
			if (reg[rs].lui >= 0) {
				LuiUses* u = &uses[luiOf[reg[rs].lui]];
				
				if (u->num < MM_RELOC_USES) {
					u->use[u->num] = k;
					u->addr[u->num] = reg[rs].hi + MIPS_SIMM(w);
				}
				u->num++;
			}
			if (op == 0x09 || !MMCode_IsStore(op))
				reg[MIPS_RT(w)].lui = -1;
			continue;
		}
		
		if (op == 0x00) {
			u32 f = w & 0x3F;
			
			if (f == 0x21) { // addu: an index added to the high half keeps it
				s32 src = reg[MIPS_RS(w)].lui >= 0 ? (s32)MIPS_RS(w) : (reg[MIPS_RT(w)].lui >= 0 ? (s32)MIPS_RT(w) : -1);
				
				if (src >= 0 && MIPS_RD(w) != 0) reg[MIPS_RD(w)] = reg[src];
				else reg[MIPS_RD(w)].lui = -1;
			} else {
				reg[MIPS_RD(w)].lui = -1;
				if (w == 0x03E00008) // jr ra: end of function (after its delay slot nothing carries over)
					for (int r = 0; r < 32; r++) reg[r].lui = -1;
			}
			continue;
		}
		
		switch (op) {
			case 0x08: case 0x0A: case 0x0B: case 0x0C: case 0x0D: case 0x0E: case 0x18: case 0x19:
				reg[MIPS_RT(w)].lui = -1;
				break;
		}
	}
	
	for (u32 k = 0; k < n; k++) {
		LuiUses* u;
		u32 in = 0, newAddr[MM_RELOC_USES];
		
		if (luiOf[k] < 0) continue;
		u = &uses[luiOf[k]];
		if (!u->num) continue;
		
		for (u32 i = 0; i < u->num && i < MM_RELOC_USES; i++)
			if ((newAddr[i] = MMCode_RelocAddr(t, num, u->addr[i])))
				in++;
		if (!in) continue;
		
		if (in != u->num || u->num > MM_RELOC_USES) {
			warn("MM: %s 0x%08X: a lui is shared by a table and something else, left as it is", what, ram + k * 4);
			continue;
		}
		
		u32 hi = (newAddr[0] + 0x8000) & 0xFFFF0000;
		bool fits = true;
		
		for (u32 i = 0; i < u->num; i++) {
			s32 lo = (s32)(newAddr[i] - hi);
			if (lo < -0x8000 || lo > 0x7FFF) fits = false;
		}
		if (!fits) {
			warn("MM: %s 0x%08X: table references too far apart for one lui, left as it is", what, ram + k * 4);
			continue;
		}
		
		wr32(data + k * 4, (rd32(data + k * 4) & 0xFFFF0000) | (hi >> 16));
		for (u32 i = 0; i < u->num; i++) {
			u8* p = data + u->use[i] * 4;
			wr32(p, (rd32(p) & 0xFFFF0000) | ((newAddr[i] - hi) & 0xFFFF));
		}
		patched += 1 + u->num;
	}
	
	free(uses);
	free(luiOf);
	
	return patched;
}

static s32 MMCode_RelocTables(MMCode* code, MMRelocTable* t) {
	s32 num = 0;
	
	if (code->actorRam)
		t[num++] = (MMRelocTable) { MM_DBG_ACTOR_TABLE_RAM, MM_DBG_ACTOR_NUM * ACTOR_SIZE, code->actorRam, code->actorNum * ACTOR_SIZE, false }; // end = gMaxActorId
	if (code->effectRam)
		t[num++] = (MMRelocTable) { MM_DBG_EFFECT_TABLE_RAM, MM_DBG_EFFECT_NUM * EFFECT_SIZE, code->effectRam, code->effectNum * EFFECT_SIZE, false };
	if (code->objectRam)
		t[num++] = (MMRelocTable) { MM_DBG_OBJECT_TABLE_RAM, MM_DBG_OBJECT_NUM * OBJECT_SIZE, code->objectRam, code->objectNum * OBJECT_SIZE, true };
	
	return num;
}

// overlay: only its .text is scanned (header at the end of the file)
static void MMCode_RelocOverlay(MMCode* code, Memfile* ovl, const char* name) {
	MMRelocTable t[3];
	s32 num = MMCode_RelocTables(code, t);
	u32 off, text;
	
	if (!num || ovl->size < 0x14) return;
	off = rd32((u8*)ovl->data + ovl->size - 4);
	if (off > ovl->size || off < 0x14) return;
	text = rd32((u8*)ovl->data + ovl->size - off);
	if (text > ovl->size) return;
	
	MMCode_Reloc(ovl->data, text & ~3, 0x80800000, t, num, name);
}

static bool MMCode_PatchImm(Rom* rom, u32 ram, u32 opMask, u32 expect, u32 value, const char* what) {
	u8* p = ROMPTR(rom, MM_DBG_RAM_TO_ROM(ram));
	u32 w = rd32(p);
	
	if ((w & 0xFFFF0000) != opMask || (w & 0xFFFF) != expect) {
		warn("MM: %s at 0x%08X is not the vanilla instruction (%08X), not patched", what, ram, w);
		return false;
	}
	wr32(p, opMask | (value & 0xFFFF));
	
	return true;
}

static u32 MMCode_RamOf(const char* syms, const char* name) {
	return MMCode_FindSym(syms, name);
}

/* functions inside kaleido manager overlays that Asm_VanillaHook can replace (debug ROM vram).
 * They aren't in sym_src.ld (overlay symbols are left out of it). first: the vanilla first 4
 * instructions, checked before they are overwritten (none of them may be relocated). */
static const struct { const char* name; s32 kaleido; u32 vram; u32 first[4]; } sMMOvlHookable[] = {
	// player overlay: debug no-clip / form switch, src/mm/lib_user/debug/z_player_debug.c
	{ "Player_UpdateDebugMode", 1, 0x80851170, { 0x3C19FFFA, 0x03A04825, 0x27BDFFB0, 0x37395A5A } },
};

static void MMCode_ApplyOvlHooks(MMCode* code, Memfile* ovl, s32 kaleido, u32 vram, const char* item) {
	for (s32 i = 0; i < code->ovlHookNum; i++) {
		if (code->ovlHook[i].kaleido != kaleido) continue;
		
		u32 off = code->ovlHook[i].func - vram;
		u32 hdr, text, nrel;
		u8* p;
		
		if (ovl->size < 0x14) errr("MM: hook %s: %s is not an overlay", code->ovlHook[i].name, item);
		hdr = ovl->size - rd32((u8*)ovl->data + ovl->size - 4);
		text = rd32((u8*)ovl->data + hdr);
		nrel = rd32((u8*)ovl->data + hdr + 0x10);
		if (off + 16 > text)
			errr("MM: hook %s: 0x%08X is outside of %s's code", code->ovlHook[i].name, code->ovlHook[i].func, item);
		for (u32 r = 0; r < nrel; r++) {
			u32 rel = rd32((u8*)ovl->data + hdr + 0x14 + r * 4);
			
			if ((rel >> 30) == 1 && (rel & 0xFFFFFF) >= off && (rel & 0xFFFFFF) < off + 16)
				errr("MM: hook %s: the start of the function in %s is relocated, can't hook it", code->ovlHook[i].name, item);
		}
		p = (u8*)ovl->data + off;
		for (s32 k = 0; k < ArrCount(sMMOvlHookable); k++) {
			if (strcmp(sMMOvlHookable[k].name, code->ovlHook[i].name)) continue;
			for (int w = 0; w < 4; w++)
				if (rd32(p + w * 4) != sMMOvlHookable[k].first[w])
					errr("MM: hook %s: %s is not the vanilla overlay at 0x%08X (%08X)", code->ovlHook[i].name, item, code->ovlHook[i].func + w * 4, rd32(p + w * 4));
		}
		// the overlay runs from wherever the kaleido manager loaded it, but a j to lib_user is
		// absolute (same 256 MB region) and these words have no relocations
		wr32(p + 0x0, 0x08000000 | ((code->ovlHook[i].hook >> 2) & 0x3FFFFFF));
		wr32(p + 0x4, 0);
		wr32(p + 0x8, 0x03E00008);
		wr32(p + 0xC, 0);
		osLog("hook %s 0x%08X (kaleido %d) -> 0x%08X", code->ovlHook[i].name, code->ovlHook[i].func, kaleido, code->ovlHook[i].hook);
	}
}

/* ---- lib_code bins + vanilla hooks (right after the static files are written) ---- */
static void MMCode_ApplyLibCode(MMCode* code, Rom* rom) {
	List list = List_New();
	u8* dma = ROMPTR(rom, MM_DBG_DMA_TABLE);
	u32 bootS = rd32(dma + MM_DMA_ID_BOOT * 16), bootE = rd32(dma + MM_DMA_ID_BOOT * 16 + 4);
	u32 codeS = rd32(dma + MM_DMA_ID_CODE * 16), codeE = rd32(dma + MM_DMA_ID_CODE * 16 + 4);
	
	if (sys_stat("rom/mm/lib_code/"))
		List_Walk(&list, "rom/mm/lib_code/", -1, LIST_FILES | LIST_NO_DOT);
	for (int i = 0; i < list.num; i++) {
		Memfile bin = Memfile_New();
		Memfile cfg = Memfile_New();
		u32 romOff, ram, next = 0;
		
		if (!striend(list.item[i], ".bin")) continue;
		Memfile_LoadBin(&bin, list.item[i]);
		if (Memfile_LoadStr(&cfg, x_rep(list.item[i], ".bin", ".toml")))
			errr_align(gLang.err_missing, x_rep(list.item[i], ".bin", ".toml"));
		romOff = Ini_GetInt(&cfg, "rom");
		ram = Ini_GetInt(&cfg, "ram");
		if (Ini_Var(cfg.str, "next")) next = Ini_GetInt(&cfg, "next");
		Ini_GetError();
		
		if (!((romOff >= bootS && romOff + bin.size <= bootE) || (romOff >= codeS && romOff + bin.size <= codeE)))
			errr("MM lib_code %s: z64rom 0x%X is not inside boot (0x%X - 0x%X) or code (0x%X - 0x%X)",
				list.item[i], romOff, bootS, bootE, codeS, codeE);
		if (MM_DBG_RAM_TO_ROM(ram) != romOff)
			warn("MM lib_code %s: z64ram 0x%08X is rom 0x%X, z64rom says 0x%X", list.item[i], ram, MM_DBG_RAM_TO_ROM(ram), romOff);
		if (next && next - ram < bin.size)
			errr(gLang.patch.err_bin_space_limit, list.item[i], BinToKb(bin.size), BinToKb(next - ram));
		
		memcpy(ROMPTR(rom, romOff), bin.data, bin.size);
		info_prog("lib_code", i + 1, list.num);
		
		Memfile_Free(&bin);
		Memfile_Free(&cfg);
	}
	info_prog("lib_code", list.num, list.num); // skipped entries: end the line
	List_Free(&list);
	
	if (!code->ulib) return;
	
	/* Asm_VanillaHook(Func): "j __vanilla_hook_Func; nop; jr ra; nop" over Func */
	for (const char* s = code->ld; s && *s; ) {
		const char* line = s;
		const char* nl = strchr(s, '\n');
		
		s = nl ? nl + 1 : s + strlen(s);
		if (strncmp(line, "__vanilla_hook_", 15)) continue;
		
		char name[256] = { 0 };
		u32 len = strcspn(line + 15, " =\t\n");
		
		if (len >= sizeof(name)) continue;
		memcpy(name, line + 15, len);
		
		u32 hook = MMCode_FindSym(line, x_fmt("__vanilla_hook_%s", name));
		u32 func = MMCode_RamOf(code->syms, name);
		
		if (!func) {
			// a function inside a kaleido overlay: patched when that overlay is written
			s32 k = 0;
			
			for (; k < ArrCount(sMMOvlHookable); k++)
				if (!strcmp(sMMOvlHookable[k].name, name)) break;
			if (k == ArrCount(sMMOvlHookable)) errr(gLang.rom.err_hook_unk_symbol, name);
			if (code->ovlHookNum >= ArrCount(code->ovlHook)) errr("MM: too many overlay hooks");
			code->ovlHook[code->ovlHookNum].kaleido = sMMOvlHookable[k].kaleido;
			code->ovlHook[code->ovlHookNum].func = sMMOvlHookable[k].vram;
			code->ovlHook[code->ovlHookNum].hook = hook;
			code->ovlHook[code->ovlHookNum].name = sMMOvlHookable[k].name;
			code->ovlHookNum++;
			continue;
		}
		u32 off = MM_DBG_RAM_TO_ROM(func);
		if (!((off >= bootS && off + 16 <= bootE) || (off >= codeS && off + 16 <= codeE)))
			errr(gLang.rom.err_hook_not_code_offset, name);
		
		u8* p = ROMPTR(rom, off);
		wr32(p + 0x0, 0x08000000 | ((hook >> 2) & 0x3FFFFFF));
		wr32(p + 0x4, 0);
		wr32(p + 0x8, 0x03E00008);
		wr32(p + 0xC, 0);
		osLog("hook %s 0x%08X -> 0x%08X", name, func, hook);
	}
}

/* ---- more than 128 sequences: audio tables, sSeqFlags and seqLoadStatus in lib_user ---- */

u8 gMM_SeqFlags[256];

static struct {
	bool    active;
	s32     seqNum;
	Memfile tbl[4]; // gSoundFontTable, gSequenceFontTable, gSequenceTable, gSampleBankTable
} sMMAudioExt;

void MM_AudioTablesExt(Memfile* tbl[4], s32 seqNum) {
	sMMAudioExt.active = true;
	sMMAudioExt.seqNum = seqNum;
	for (int i = 0; i < 4; i++) {
		sMMAudioExt.tbl[i] = Memfile_New();
		Memfile_Alloc(&sMMAudioExt.tbl[i], tbl[i]->size + 16);
		Memfile_Append(&sMMAudioExt.tbl[i], tbl[i]);
	}
}

// one vanilla instruction: checked, then its low 16 bits replaced
static void MMAudioExt_Imm(Rom* rom, u32 ram, u32 vanilla, u32 imm) {
	u8* p = ROMPTR(rom, MM_DBG_RAM_TO_ROM(ram));
	
	if (rd32(p) != vanilla)
		errr("MM: more than 128 sequences: the audio code at 0x%08X is not vanilla (%08X, expected %08X)", ram, rd32(p), vanilla);
	wr32(p, (vanilla & 0xFFFF0000) | (imm & 0xFFFF));
}

static void MMAudioExt_Pair(Rom* rom, u32 hiRam, u32 hiVanilla, u32 loRam, u32 loVanilla, u32 value) {
	MMAudioExt_Imm(rom, hiRam, hiVanilla, (value + 0x8000) >> 16);
	MMAudioExt_Imm(rom, loRam, loVanilla, value);
}

static void MMAudioExt_Finish(MMCode* code, Rom* rom) {
	u32 tblRam, flagRam, statusRam, tblSize, pos, ram[4];
	
	if (!sMMAudioExt.active) return;
	
	if (!code->ulib)
		errr("MM: %d sequences (more than 128) or audio tables too big for code need lib_user (src/mm/lib_user)", sMMAudioExt.seqNum);
	
	tblRam = MMCode_FindSym(code->ld, "__ext_gAudioTables");
	flagRam = MMCode_FindSym(code->ld, "__ext_sSeqFlags");
	statusRam = MMCode_FindSym(code->ld, "__ext_seqLoadStatus");
	if (!tblRam || !flagRam || !statusRam)
		errr("MM: more than 128 sequences: lib_user needs __ext_gAudioTables, __ext_sSeqFlags and __ext_seqLoadStatus (src/mm/lib_user/uLib_tables.c of the project template)");
	tblSize = MMCode_FindSym(code->ld, "__ext_gAudioTables_end");
	tblSize = tblSize > tblRam ? tblSize - tblRam : 0;
	
	#define ULIB_PTR(at_, len_) ({ \
		if ((at_) < MM_ULIB_RAM || (at_) - MM_ULIB_RAM + (len_) > code->bin.size) \
			errr("MM: lib_user audio table at 0x%08X is outside of z_lib_user.bin", (at_)); \
		(u8*)code->bin.data + (at_) - MM_ULIB_RAM; })
	
	/* the four tables, packed and 16-aligned */
	pos = tblRam;
	for (int i = 0; i < 4; i++) {
		pos = alignvar(pos, 16);
		ram[i] = pos;
		pos += sMMAudioExt.tbl[i].size;
	}
	if (tblSize && pos - tblRam > tblSize)
		errr("MM: audio tables are 0x%X bytes, __ext_gAudioTables has 0x%X (uLib_tables.c)", pos - tblRam, tblSize);
	for (int i = 0; i < 4; i++)
		memcpy(ULIB_PTR(ram[i], sMMAudioExt.tbl[i].size), sMMAudioExt.tbl[i].data, sMMAudioExt.tbl[i].size);
	
	/* flags for every id, load status starts zeroed (it's .bss in the binary) */
	memcpy(ULIB_PTR(flagRam, 256), gMM_SeqFlags, 256);
	memset(ULIB_PTR(statusRam, 256), 0, 256);
	#undef ULIB_PTR
	
	/* AudioLoad_Init: table pointers */
	MMAudioExt_Pair(rom, 0x801D10FC, 0x3C198023, 0x801D110C, 0x27391750, ram[2]); // gSequenceTable
	MMAudioExt_Pair(rom, 0x801D1100, 0x3C088023, 0x801D1110, 0x250812A0, ram[0]); // gSoundFontTable
	MMAudioExt_Pair(rom, 0x801D1104, 0x3C098023, 0x801D1114, 0x25291F60, ram[3]); // gSampleBankTable
	MMAudioExt_Pair(rom, 0x801D1108, 0x3C0C8023, 0x801D1118, 0x258C1540, ram[1]); // gSequenceFontTable
	
	/* sSeqFlags[128] -> 256, gAudioCtx.seqLoadStatus[0x80] -> 256: every lui / lo pair in code */
	{
		u8* dma = ROMPTR(rom, MM_DBG_DMA_TABLE);
		u32 codeS = rd32(dma + MM_DMA_ID_CODE * 16), codeE = rd32(dma + MM_DMA_ID_CODE * 16 + 4);
		const u32 status = MM_DBG_AUDIO_CTX + MM_AUDIO_CTX_SEQ_LOAD_STATUS;
		MMRelocTable t[] = {
			{ MM_DBG_SEQ_FLAGS_RAM, MM_DBG_SEQ_FLAGS_NUM, flagRam, 256, false },
			{ status, 0x80, statusRam, 256, false },
		};
		u32 n = MMCode_Reloc(ROMPTR(rom, codeS), codeE - codeS, MM_DBG_CODE_RAM, t, ArrCount(t), "code (sequences)");
		
		// vanilla: 12 sSeqFlags + 6 seqLoadStatus pairs
		if (n != 2 * 18)
			errr("MM: more than 128 sequences: found %d sSeqFlags / seqLoadStatus references in code, expected %d (code changed?)", n, 2 * 18);
	}
	
	/* seqLoadStatus through gAudioCtx + 0x43C8 */
	// AudioHeap_ResetLoadStatus: last loop (4 per step) over all of seqLoadStatus
	MMAudioExt_Pair(rom, 0x801CB5F4, 0x3C038026, 0x801CB600, 0x2463D7A0, statusRam);       // v1 = start
	MMAudioExt_Pair(rom, 0x801CB5F8, 0x3C028026, 0x801CB5FC, 0x2442D820, statusRam + 256); // v0 = end
	MMAudioExt_Imm(rom, 0x801CB604, 0x907843C8, 0);
	MMAudioExt_Imm(rom, 0x801CB60C, 0x907943C9, 1);
	MMAudioExt_Imm(rom, 0x801CB610, 0xA06043C8, 0);
	MMAudioExt_Imm(rom, 0x801CB614, 0x907943C9, 1);
	MMAudioExt_Imm(rom, 0x801CB61C, 0x906843CA, 2);
	MMAudioExt_Imm(rom, 0x801CB620, 0xA06043C9, 1);
	MMAudioExt_Imm(rom, 0x801CB624, 0x906843CA, 2);
	MMAudioExt_Imm(rom, 0x801CB62C, 0x906943CB, 3);
	MMAudioExt_Imm(rom, 0x801CB630, 0xA06043CA, 2);
	MMAudioExt_Imm(rom, 0x801CB634, 0x906943CB, 3);
	MMAudioExt_Imm(rom, 0x801CB640, 0xA06043CB, 3);
	MMAudioExt_Imm(rom, 0x801CB64C, 0x907843C8, 0);
	// AudioLoad_SetSeqLoadStatus
	MMAudioExt_Pair(rom, 0x801CF700, 0x3C0E8026, 0x801CF704, 0x25CED7A0, statusRam);
	MMAudioExt_Imm(rom, 0x801CF70C, 0x904F43C8, 0);
	MMAudioExt_Imm(rom, 0x801CF71C, 0xA04543C8, 0);
	
	info_align("Sequences", "%d (audio tables, flags and load status in lib_user)", sMMAudioExt.seqNum);
	
	for (int i = 0; i < 4; i++)
		Memfile_Free(&sMMAudioExt.tbl[i]);
	sMMAudioExt.active = false;
}

/* ---- end of the build: tables, code references, counts, lib_user + loader ---- */
static void MMCode_Finish(MMCode* code, Rom* rom) {
	u8* dma = ROMPTR(rom, MM_DBG_DMA_TABLE);
	MMRelocTable t[3];
	s32 num = MMCode_RelocTables(code, t);
	
	// vanilla tables in code keep the first vanilla-count rows (also what's used without lib_user)
	memcpy(ROMPTR(rom, MM_DBG_ACTOR_TABLE), code->actor, MM_DBG_ACTOR_NUM * ACTOR_SIZE);
	memcpy(ROMPTR(rom, MM_DBG_EFFECT_TABLE), code->effect, MM_DBG_EFFECT_NUM * EFFECT_SIZE);
	memcpy(ROMPTR(rom, MM_DBG_OBJECT_TABLE), code->object, MM_DBG_OBJECT_NUM * OBJECT_SIZE);
	
	MMAudioExt_Finish(code, rom);
	
	if (!code->ulib) return;
	
	/* tables into lib_user */
	struct { u32 ram; u8* rows; u32 size; } tbl[] = {
		{ code->actorRam,  code->actor,  code->actorNum * ACTOR_SIZE   },
		{ code->effectRam, code->effect, code->effectNum * EFFECT_SIZE },
		{ code->objectRam, code->object, code->objectNum * OBJECT_SIZE },
	};
	for (int i = 0; i < ArrCount(tbl); i++) {
		if (!tbl[i].ram) continue;
		if (tbl[i].ram < MM_ULIB_RAM || tbl[i].ram - MM_ULIB_RAM + tbl[i].size > code->bin.size)
			errr("MM: lib_user table at 0x%08X is outside of z_lib_user.bin (is it in .bss? uLib_tables.c)", tbl[i].ram);
		memcpy((u8*)code->bin.data + tbl[i].ram - MM_ULIB_RAM, tbl[i].rows, tbl[i].size);
	}
	
	/* boot + code references */
	if (num) {
		u32 bootS = rd32(dma + MM_DMA_ID_BOOT * 16), bootE = rd32(dma + MM_DMA_ID_BOOT * 16 + 4);
		u32 codeS = rd32(dma + MM_DMA_ID_CODE * 16), codeE = rd32(dma + MM_DMA_ID_CODE * 16 + 4);
		u32 n = 0;
		
		n += MMCode_Reloc(ROMPTR(rom, bootS), bootE - bootS, MM_DBG_BOOT_RAM, t, num, "boot");
		n += MMCode_Reloc(ROMPTR(rom, codeS), codeE - codeS, MM_DBG_CODE_RAM, t, num, "code");
		osLog("MM: %d table reference instructions in boot/code", n);
	}
	
	/* counts */
	if (code->actorRam) {
		MMCode_PatchImm(rom, MM_DBG_ACTOR_INITCTX_NUM, 0x24040000, MM_DBG_ACTOR_NUM, code->actorNum, "Actor_InitContext count");
		MMCode_PatchImm(rom, MM_DBG_ACTOR_SPAWN_CHECK, 0x28E10000, MM_DBG_ACTOR_NUM, code->actorNum, "Actor spawn id check");
		MMCode_PatchImm(rom, MM_DBG_ACTOR_MAXID_SET, 0x240E0000, MM_DBG_ACTOR_NUM, code->actorNum, "gMaxActorId");
	}
	if (code->effectRam) {
		MMCode_PatchImm(rom, MM_DBG_EFFECT_INIT_NUM, 0x24040000, MM_DBG_EFFECT_NUM, code->effectNum, "EffectSS_Init count");
		MMCode_PatchImm(rom, MM_DBG_EFFECT_CLEAR_NUM, 0x24130000, MM_DBG_EFFECT_NUM, code->effectNum, "EffectSS_Clear count");
		MMCode_PatchImm(rom, MM_DBG_EFFECT_SPAWN_CHECK, 0x29C10000, MM_DBG_EFFECT_NUM, code->effectNum, "EffectSs_Spawn id check");
	}
	if (code->objectRam) {
		MMCode_PatchImm(rom, MM_DBG_OBJECT_SPAWN_CHECK, 0x28E10000, MM_DBG_OBJECT_NUM, code->objectNum, "Object spawn id check");
		wr32(ROMPTR(rom, MM_DBG_RAM_TO_ROM(MM_DBG_OBJECT_TABLE_RAM - 4)), code->objectNum); // gObjectTableSize
	}
	
	/* level select names: { vrom, size } in __z64_level_table (uLib_tables.c) */
	{
		u32 sym = MMCode_FindSym(code->ld, "__z64_level_table");
		
		if (sym && code->level.size) {
			Memfile_Align(&code->level, 16);
			u32 lvrom = Dma_Write(rom, -2, code->level.data, code->level.size, NULL, false);
			
			if (sym < MM_ULIB_RAM || sym - MM_ULIB_RAM + 8 > code->bin.size)
				errr("MM: __z64_level_table is outside of z_lib_user.bin");
			wr32((u8*)code->bin.data + sym - MM_ULIB_RAM + 0, lvrom);
			wr32((u8*)code->bin.data + sym - MM_ULIB_RAM + 4, code->level.size);
		}
	}
	
	/* dev builds: build_info.txt for the boot title, { vrom, size } in __z64_build_info (OoT: DMA_ID_BUILD_INFO) */
	{
		u32 sym = MMCode_FindSym(code->ld, "__z64_build_info");
		
		if (sym && g64.buildID == ROM_DEV && sys_stat("build_info.txt")) {
			Memfile txt = Memfile_New();
			Memfile info = Memfile_New();
			
			Memfile_LoadStr(&txt, "build_info.txt");
			Memfile_Write(&info, txt.str, strlen(txt.str) + 1);
			Memfile_Align(&info, 16);
			Memfile_Free(&txt);
			u32 ivrom = Dma_Write(rom, -2, info.data, info.size, NULL, false);
			
			if (sym < MM_ULIB_RAM || sym - MM_ULIB_RAM + 8 > code->bin.size)
				errr("MM: __z64_build_info is outside of z_lib_user.bin");
			wr32((u8*)code->bin.data + sym - MM_ULIB_RAM + 0, ivrom);
			wr32((u8*)code->bin.data + sym - MM_ULIB_RAM + 4, info.size);
			Memfile_Free(&info);
		}
	}
	
	/* lib_user binary: no dma entry needed (uncompressed rom) */
	Memfile_Align(&code->bin, 16);
	u32 vrom = Dma_Write(rom, -2, code->bin.data, code->bin.size, NULL, false);
	u32 size = code->bin.size;
	
	/* loader: replaces "jal SystemHeap_Init" in Main */
	{
		u8* p = ROMPTR(rom, MM_DBG_RAM_TO_ROM(MM_DBG_LOADER_RAM));
		u32 init = MMCode_FindSym(code->ld, "uLib_Init");
		u32 ins[24];
		u32 k = 0;
		
		ins[k++] = 0x27BDFFE0;                                    // addiu sp, sp, -0x20
		ins[k++] = 0xAFBF001C;                                    // sw    ra, 0x1C(sp)
		ins[k++] = 0xAFA40018;                                    // sw    a0, 0x18(sp)
		ins[k++] = 0xAFA50014;                                    // sw    a1, 0x14(sp)
		ins[k++] = 0x3C040000 | (MM_ULIB_RAM >> 16);              // lui   a0, MM_ULIB_RAM
		ins[k++] = 0x3C050000 | (vrom >> 16);                     // lui   a1, vrom
		ins[k++] = 0x34A50000 | (vrom & 0xFFFF);                  // ori   a1, a1, vrom
		ins[k++] = 0x3C060000 | (size >> 16);                     // lui   a2, size
		ins[k++] = 0x0C000000 | ((MM_DBG_FUNC_DMA_REQUEST0 >> 2) & 0x3FFFFFF); // jal DmaMgr_SendRequest0
		ins[k++] = 0x34C60000 | (size & 0xFFFF);                  // ori   a2, a2, size
		ins[k++] = 0x8FA40018;                                    // lw    a0, 0x18(sp)
		ins[k++] = 0x0C000000 | ((MM_DBG_FUNC_SYSTEMHEAP_INIT >> 2) & 0x3FFFFFF); // jal SystemHeap_Init
		ins[k++] = 0x8FA50014;                                    // lw    a1, 0x14(sp)
		if (init) {
			ins[k++] = 0x0C000000 | ((init >> 2) & 0x3FFFFFF);     // jal   uLib_Init
			ins[k++] = 0x00000000;
		}
		ins[k++] = 0x8FBF001C;                                    // lw    ra, 0x1C(sp)
		ins[k++] = 0x03E00008;                                    // jr    ra
		ins[k++] = 0x27BD0020;                                    // addiu sp, sp, 0x20
		
		osAssert(k * 4 <= MM_DBG_LOADER_SIZE);
		for (u32 i = 0; i < k; i++)
			wr32(p + i * 4, ins[i]);
	}
	
	/* Main: system heap ends at lib_user, SystemHeap_Init goes through the loader */
	if (!MMCode_PatchImm(rom, MM_DBG_MAIN_HEAP_END_LUI, 0x3C190000, 0x8078, MM_ULIB_RAM >> 16, "Main system heap end"))
		errr("MM: Main() was changed, lib_user can not be loaded");
	{
		u8* p = ROMPTR(rom, MM_DBG_RAM_TO_ROM(MM_DBG_MAIN_HEAP_INIT_JAL));
		
		if (rd32(p) != (0x0C000000 | ((MM_DBG_FUNC_SYSTEMHEAP_INIT >> 2) & 0x3FFFFFF)))
			errr("MM: Main() was changed (no jal SystemHeap_Init at 0x%08X), lib_user can not be loaded", MM_DBG_MAIN_HEAP_INIT_JAL);
		wr32(p, 0x0C000000 | ((MM_DBG_LOADER_RAM >> 2) & 0x3FFFFFF));
	}
	
	info_align("lib_user", "vrom 0x%08X size 0x%X -> 0x%08X", vrom, size, MM_ULIB_RAM);
}


static bool MM_LoadCfg(Memfile* cfg, const char* file) {
	Memfile_Null(cfg);
	if (!sys_stat(file)) return false;
	Memfile_LoadStr(cfg, file);

	return true;
}

/*
 * text: message_data_static_{eng,ger,fra,esp}, staff_message_data_static and message_table_{eng,ger,fra,esp}
 * (dma 40-48) may grow. A grown file is written to free space (its old range is freed) and the code's
 * lui/addiu pairs for its vrom start (tables: start and end, the table is allocated with end - start) are
 * rewritten. Message offsets are relative to the first table entry, so the data can sit anywhere.
 */
#define MM_TEXT_FIRST 40
#define MM_TEXT_LAST  48
typedef struct { u8 id; u8 end; u32 hi, lo; } MMTextRef;
static const MMTextRef sMMTextRefs[] = {
	{ 40, 0, 0x8017B184, 0x8017B188 }, { 40, 0, 0x8017B6B8, 0x8017B6BC }, // message_data_static_eng
	{ 41, 0, 0x8017B058, 0x8017B060 }, { 41, 0, 0x8017B5E4, 0x8017B5EC }, // message_data_static_ger
	{ 42, 0, 0x8017B06C, 0x8017B0E4 }, { 42, 0, 0x8017B5F8, 0x8017B650 }, // message_data_static_fra
	{ 43, 0, 0x8017B078, 0x8017B138 }, { 43, 0, 0x8017B604, 0x8017B688 }, // message_data_static_esp
	{ 44, 0, 0x8017AFC0, 0x8017AFD8 },                                    // staff_message_data_static
	{ 45, 0, 0x8018323C, 0x80183248 }, { 45, 1, 0x80183240, 0x80183244 }, // message_table_eng
	{ 46, 0, 0x80183000, 0x80183004 }, { 46, 1, 0x80182FDC, 0x80183008 }, // message_table_ger
	{ 47, 0, 0x801830BC, 0x801830C8 }, { 47, 1, 0x801830C0, 0x801830C4 }, // message_table_fra
	{ 48, 0, 0x8018317C, 0x80183188 }, { 48, 1, 0x80183180, 0x80183184 }, // message_table_esp
};
static struct { u8* data; u32 size; } sMMText[MM_TEXT_LAST - MM_TEXT_FIRST + 1];
static char sMMTextName[MM_TEXT_LAST - MM_TEXT_FIRST + 1][128];

static u32 MMText_RefValue(Rom* rom, const MMTextRef* r) {
	u32 hi = rd32(ROMPTR(rom, MM_DBG_RAM_TO_ROM(r->hi)));
	u32 lo = rd32(ROMPTR(rom, MM_DBG_RAM_TO_ROM(r->lo)));
	
	if ((hi >> 26) != 0x0F || (lo >> 26) != 0x09 || ((hi >> 16) & 31) != ((lo >> 21) & 31))
		return 0xFFFFFFFF;
	
	return ((hi & 0xFFFF) << 16) + (s16)(lo & 0xFFFF);
}

static void MMText_SetRef(Rom* rom, const MMTextRef* r, u32 value) {
	u8* hi = ROMPTR(rom, MM_DBG_RAM_TO_ROM(r->hi));
	u8* lo = ROMPTR(rom, MM_DBG_RAM_TO_ROM(r->lo));
	
	wr32(hi, (rd32(hi) & 0xFFFF0000) | (((value + 0x8000) >> 16) & 0xFFFF));
	wr32(lo, (rd32(lo) & 0xFFFF0000) | (value & 0xFFFF));
}

/* after the free space is registered: move the grown text files */
static void MM_BuildText(Rom* rom) {
	u8* d = ROMPTR(rom, MM_DBG_DMA_TABLE);
	
	for (u32 id = MM_TEXT_FIRST; id <= MM_TEXT_LAST; id++) {
		typeof(sMMText[0])* mem = &sMMText[id - MM_TEXT_FIRST];
		u32 vs = rd32(d + id * 16);
		u32 ve = rd32(d + id * 16 + 4);
		u32 nvs, nve;
		
		if (!mem->data) continue;
		
		for (u32 k = 0; k < ArrCount(sMMTextRefs); k++) {
			const MMTextRef* r = &sMMTextRefs[k];
			
			if (r->id != id) continue;
			if (MMText_RefValue(rom, r) != (r->end ? ve : vs))
				errr("MM text: %s grew, but the code that loads it (%08X/%08X) is not vanilla (lib_code or a patch changed it)",
					sMMTextName[id - MM_TEXT_FIRST], r->hi, r->lo);
		}
		
		Dma_RegEntry(rom, id, 0x10);
		Dma_CombineSlots();
		nvs = Dma_Write(rom, id, mem->data, mem->size, NULL, false);
		nve = rd32(d + id * 16 + 4);
		
		for (u32 k = 0; k < ArrCount(sMMTextRefs); k++)
			if (sMMTextRefs[k].id == id)
				MMText_SetRef(rom, &sMMTextRefs[k], sMMTextRefs[k].end ? nve : nvs);
		
		info("text: %s grew %X -> %X, moved to %08X", x_filename(sMMTextName[id - MM_TEXT_FIRST]), ve - vs, mem->size, nvs);
		free(mem->data);
		mem->data = NULL;
	}
}

/*
 * yar archives (dma 0x11-0x1E, decomp assets/xml/archives): every texture yaz0-compressed on its own, with
 * an offset table in front. Dump: rom/mm/archive/.vanilla/<name>/ holds the PNGs (decomp names,
 * <name>.<format>.png) and archive.txt, the z64yartool recipe. Build: a folder rom/mm/archive/<name>/
 * (copy of the .vanilla one) is built with z64yartool into archive.yar (rebuilt when a file in the folder is
 * newer) and replaces the static file. A bigger archive is moved to free space and the lui/addiu pairs that
 * load it (code and the kaleido_scope overlay) are rewritten; they read the archive header from its start,
 * so only the start is referenced.
 */
typedef struct { u8 id; u8 kaleido; u32 hi, lo; } MMArcRef; // kaleido: hi/lo are offsets in ovl_kaleido_scope, else code RAM
static const MMArcRef sMMArcRefs[] = {
	{ 0x11, 0, 0x80122854, 0x80122858 }, // map_i_static
	{ 0x12, 0, 0x80125DA8, 0x80125DAC }, // map_grand_static
	{ 0x1B, 0, 0x80133CE8, 0x80133CF0 }, // icon_item_static
	{ 0x1B, 0, 0x80176600, 0x80176604 },
	{ 0x1B, 0, 0x80176680, 0x80176684 },
	{ 0x1B, 0, 0x80176700, 0x80176704 },
	{ 0x1E, 0, 0x80176780, 0x80176784 }, // schedule_dma_static
	{ 0x1E, 0, 0x80176804, 0x80176808 },
	{ 0x1C, 0, 0x80176888, 0x8017688C }, // icon_item_24_static
	{ 0x1E, 0, 0x801A7674, 0x801A7688 },
	{ 0x18, 1, 0x0C0A4, 0x0C0AC }, { 0x19, 1, 0x0C0B8, 0x0C0E0 }, // map_name_static ger, fra
	{ 0x1A, 1, 0x0C0C4, 0x0C0F4 }, { 0x17, 1, 0x0C0CC, 0x0C108 }, // esp, eng
	{ 0x18, 1, 0x0C158, 0x0C160 }, { 0x19, 1, 0x0C16C, 0x0C194 },
	{ 0x1A, 1, 0x0C178, 0x0C1A8 }, { 0x17, 1, 0x0C180, 0x0C1BC },
	{ 0x14, 1, 0x0C20C, 0x0C214 }, { 0x15, 1, 0x0C220, 0x0C248 }, // item_name_static ger, fra
	{ 0x16, 1, 0x0C22C, 0x0C25C }, { 0x13, 1, 0x0C234, 0x0C270 }, // esp, eng
	{ 0x1B, 1, 0x13BB4, 0x13BB8 }, { 0x1C, 1, 0x13C80, 0x13C84 }, // icon_item_static, icon_item_24_static
	{ 0x1B, 1, 0x149B8, 0x149BC }, { 0x1C, 1, 0x149F8, 0x149FC },
	{ 0x1B, 1, 0x156D8, 0x156DC },
};
#define MM_ARC_IDS 0x20
static struct { u8* data; u32 size; } sMMArc[MM_ARC_IDS];
static u32 sMMArcOld[MM_ARC_IDS], sMMArcNew[MM_ARC_IDS];

static u32 MMArc_PairValue(const u8* hi, const u8* lo) {
	u32 h = rd32(hi), l = rd32(lo);
	
	if ((h >> 26) != 0x0F || (l >> 26) != 0x09 || ((h >> 16) & 31) != ((l >> 21) & 31))
		return 0xFFFFFFFF;
	
	return ((h & 0xFFFF) << 16) + (s16)(l & 0xFFFF);
}

static void MMArc_SetPair(u8* hi, u8* lo, u32 value) {
	wr32(hi, (rd32(hi) & 0xFFFF0000) | (((value + 0x8000) >> 16) & 0xFFFF));
	wr32(lo, (rd32(lo) & 0xFFFF0000) | (value & 0xFFFF));
}

static const char* MMArc_TexFile(const MMArchive* a, const MMArchiveTex* t) {
	size_t l = strlen(t->name);
	
	if (a->lang && l > 4 && !strcmp(t->name + l - 4, "_eng"))
		return x_fmt("%.*s_%s.%s.png", (int)(l - 4), t->name, a->lang, t->fmt);
	
	return x_fmt("%s.%s.png", t->name, t->fmt);
}

static void MMArc_Tool(const char* cmd, const char* recipe) {
	Proc* exe = Proc_New("%s %s %s", Tools_Get(z64yartool), cmd, recipe); // relative path, no spaces
	
	Proc_SetState(exe, PROC_THROW_ERROR | PROC_MUTE);
	Proc_Exec(exe);
	Proc_Read(exe, READ_STDERR);
	Proc_Join(exe);
}

static void MM_DumpArchives(Rom* rom, Memfile* mem) {
	u8* d = ROMPTR(rom, MM_DBG_DMA_TABLE);
	
	for (u32 i = 0; i < ArrCount(gMM_Archive); i++) {
		const MMArchive* a = &gMM_Archive[i];
		u32 vs = rd32(d + a->id * 16), ve = rd32(d + a->id * 16 + 4);
		char dir[256], recipe[300], yar[300];
		
		info_prog("Archive", i + 1, ArrCount(gMM_Archive));
		snprintf(dir, sizeof(dir), "rom/mm/archive/%s/%s/", g64.vanilla, a->folder);
		snprintf(recipe, sizeof(recipe), "%sarchive.txt", dir);
		snprintf(yar, sizeof(yar), "%sarchive.yar", dir);
		sys_mkdir(dir);
		
		MM_Extract(mem, MM_File(rom, vs, ve), yar);
		
		Memfile_Null(mem);
		Memfile_Fmt(mem, "# %s (dma 0x%02X), z64yartool recipe: one line per texture, in archive order.\n", a->folder, a->id);
		Memfile_Fmt(mem, "# <width>x<height>,<format>,<png> (formats: rgba16 rgba32 ia4 ia8 ia16 i4 i8). Lines can be\n");
		Memfile_Fmt(mem, "# added at the end; z64rom builds archive.yar from this when a file in the folder changes.\n");
		Memfile_Fmt(mem, "archive.yar\n./\n");
		for (u32 k = 0; k < a->num; k++)
			Memfile_Fmt(mem, "%dx%d,%s,%s\n", a->tex[k].w, a->tex[k].h, a->tex[k].fmt, MMArc_TexFile(a, &a->tex[k]));
		Memfile_SaveStr(mem, recipe);
		
		MMArc_Tool("dump", recipe);
		sys_rm(yar);
	}
}

/* after the statics: build custom archives, write the ones that fit in place */
static void MM_PrepareArchives(Rom* rom, Memfile* data) {
	u8* d = ROMPTR(rom, MM_DBG_DMA_TABLE);
	
	for (u32 i = 0; i < ArrCount(gMM_Archive); i++) {
		const MMArchive* a = &gMM_Archive[i];
		u32 vs = rd32(d + a->id * 16), ve = rd32(d + a->id * 16 + 4);
		char dir[256], recipe[300], yar[300];
		bool stale = false;
		
		snprintf(dir, sizeof(dir), "rom/mm/archive/%s/", a->folder);
		snprintf(recipe, sizeof(recipe), "%sarchive.txt", dir);
		snprintf(yar, sizeof(yar), "%sarchive.yar", dir);
		if (!sys_stat(recipe)) continue;
		
		if (!sys_stat(yar) || g64.makeForce) stale = true;
		else {
			List list = List_New();
			
			List_Walk(&list, dir, 0, LIST_FILES);
			for (int k = 0; k < list.num && !stale; k++)
				if (!strend(list.item[k], "archive.yar") && sys_stat(list.item[k]) > sys_stat(yar))
					stale = true;
			List_Free(&list);
		}
		
		if (stale) {
			Memfile_Null(data);
			Memfile_SaveBin(data, yar); // z64yartool writes into an existing file without truncating it
			info_align("Archive", "%s", a->folder);
			MMArc_Tool("build", recipe);
		}
		
		Memfile_Null(data);
		Memfile_LoadBin(data, yar);
		if (data->size < 4) errr("MM: %s is empty", yar);
		
		if (data->size <= ve - vs) {
			memcpy(ROMPTR(rom, vs), data->data, data->size);
			memset(ROMPTR(rom, vs + data->size), 0, ve - vs - data->size);
			continue;
		}
		
		sMMArc[a->id].data = malloc(data->size);
		memcpy(sMMArc[a->id].data, data->data, data->size);
		sMMArc[a->id].size = data->size;
	}
}

/* after the free space is registered: move the archives that grew, patch code */
static void MM_BuildArchives(Rom* rom) {
	u8* d = ROMPTR(rom, MM_DBG_DMA_TABLE);
	
	for (u32 id = 0; id < MM_ARC_IDS; id++) {
		u32 vs = rd32(d + id * 16), ve = rd32(d + id * 16 + 4);
		u32 nvs;
		
		if (!sMMArc[id].data) continue;
		
		for (u32 k = 0; k < ArrCount(sMMArcRefs); k++) {
			const MMArcRef* r = &sMMArcRefs[k];
			
			if (r->id != id || r->kaleido) continue;
			if (MMArc_PairValue(ROMPTR(rom, MM_DBG_RAM_TO_ROM(r->hi)), ROMPTR(rom, MM_DBG_RAM_TO_ROM(r->lo))) != vs)
				errr("MM: archive %s grew, but the code that loads it (%08X/%08X) is not vanilla (lib_code or a patch changed it)",
					gMM_DmaFile[id], r->hi, r->lo);
		}
		
		Dma_RegEntry(rom, id, 0x10);
		Dma_CombineSlots();
		nvs = Dma_Write(rom, id, sMMArc[id].data, sMMArc[id].size, NULL, false);
		
		for (u32 k = 0; k < ArrCount(sMMArcRefs); k++) {
			const MMArcRef* r = &sMMArcRefs[k];
			
			if (r->id == id && !r->kaleido)
				MMArc_SetPair(ROMPTR(rom, MM_DBG_RAM_TO_ROM(r->hi)), ROMPTR(rom, MM_DBG_RAM_TO_ROM(r->lo)), nvs);
		}
		
		info("archive: %s grew %X -> %X, moved to %08X", gMM_DmaFile[id], ve - vs, sMMArc[id].size, nvs);
		sMMArcOld[id] = vs;
		sMMArcNew[id] = nvs;
		free(sMMArc[id].data);
		sMMArc[id].data = NULL;
	}
}

/* ovl_kaleido_scope (kaleido 0) loads the item / map names and item icons itself */
static void MM_PatchKaleidoArchives(Memfile* ovl, const char* item) {
	for (u32 k = 0; k < ArrCount(sMMArcRefs); k++) {
		const MMArcRef* r = &sMMArcRefs[k];
		
		if (!r->kaleido || !sMMArcNew[r->id]) continue;
		if (r->lo + 4 > ovl->size || MMArc_PairValue((u8*)ovl->data + r->hi, (u8*)ovl->data + r->lo) != sMMArcOld[r->id])
			errr("MM: archive %s grew, but %s is not the vanilla kaleido_scope overlay (offset %X/%X)",
				gMM_DmaFile[r->id], item, r->hi, r->lo);
		MMArc_SetPair((u8*)ovl->data + r->hi, (u8*)ovl->data + r->lo, sMMArcNew[r->id]);
	}
}

static void MM_BuildStatics(Rom* rom, Memfile* data) {
	List list = List_New();
	u8* d = ROMPTR(rom, MM_DBG_DMA_TABLE);
	const char* staffTbl = NULL;
	bool table;
	s32 sid;

	Rom_ItemList(&list, "rom/system/static/", false, LIST_FILES);

	for (int i = 0; i < list.num; i++) {
		const char* file = list.item[i];
		const char* name;
		u32 id, vs, ve;

		if (!file) continue;
		name = x_filename(file);
		if (isdigit(name[0])) {
			warn("rom/system/static/%s: numbered names are from an older z64rom_mm dump, regenerate the project (skipped)", name);
			continue;
		}
		if ((sid = MM_StaticId(rom, file, &table)) < 0) continue;
		id = sid;
		
		if (table && id == 44) {
			staffTbl = file; // written into code after z_code
			continue;
		}
		if (id >= rom->table.num.dma || id == MM_DMA_ID_DMADATA) continue;
		if (id == MM_DMA_ID_AUDIOBANK || id == MM_DMA_ID_AUDIOSEQ || id == MM_DMA_ID_AUDIOTABLE) continue; // rebuilt from rom/sound/

		vs = rd32(d + id * 16);
		ve = rd32(d + id * 16 + 4);
		if (rd32(d + id * 16 + 8) == 0xFFFFFFFF || ve <= vs) continue;

		Memfile_Null(data);
		Memfile_LoadBin(data, file);
		if (data->size == 0) continue;
		Rom_PatchFile(data, file);

		if (data->size > ve - vs && id >= MM_TEXT_FIRST && id <= MM_TEXT_LAST) {
			typeof(sMMText[0])* mem = &sMMText[id - MM_TEXT_FIRST];
			
			mem->data = malloc(data->size);
			memcpy(mem->data, data->data, data->size);
			mem->size = data->size;
			snprintf(sMMTextName[id - MM_TEXT_FIRST], sizeof(sMMTextName[0]), "%s", file);
			continue;
		}
		
		if (data->size > ve - vs)
			errr("MM static file %s grew (%X > %X). Static files are referenced by fixed addresses in code and can not grow yet.",
				file, data->size, ve - vs);

		memcpy(ROMPTR(rom, vs), data->data, data->size);
		if (data->size < ve - vs)
			memset(ROMPTR(rom, vs + data->size), 0, ve - vs - data->size);

		info_prog(gLang.rom.target[LANG_STATIC], i + 1, list.num);
	}
	info_prog(gLang.rom.target[LANG_STATIC], list.num, list.num); // skipped files: end the line
	
	if (staffTbl) {
		Memfile_Null(data);
		Memfile_LoadBin(data, staffTbl);
		Rom_PatchFile(data, staffTbl);
		if (data->size > MM_STAFF_TABLE_SIZE)
			errr("%s: the staff message table is in code and holds %d entries (%X bytes), this one is %X bytes",
				staffTbl, MM_STAFF_TABLE_SIZE / 8, MM_STAFF_TABLE_SIZE, data->size);
		memcpy(ROMPTR(rom, MM_DBG_RAM_TO_ROM(MM_STAFF_TABLE_RAM)), data->data, data->size);
	}

	List_Free(&list);
}

void MM_Build(Rom* rom) {
	Memfile data = Memfile_New();
	Memfile cfg = Memfile_New();
	u8* cat = MM_Categorize(rom);
	u8* d = ROMPTR(rom, MM_DBG_DMA_TABLE);
	u32 romEnd = 0;
	List list = List_New();
	MMCode code;

	g64.compress = false; // MM output is uncompressed for now

	Memfile_Alloc(&data, MbToBin(8));
	Memfile_Alloc(&cfg, 0x10000);
	Memfile_Set(&cfg, MEM_REALLOC, true, MEM_END);
	Memfile_Set(&data, MEM_REALLOC, true, MEM_END);

	info_align(gLang.rom.baserom, "%s", x_filename(rom->file.info.name));
	info_align(gLang.rom.buildrom, "%s",  g64.build[g64.buildID]);

	/* patch/mm/*.cfg: same format as OoT patches, sections name MM files (rom/system/static/z_code.bin, ...) */
	Rom_PatchInit(true);
	
	/* statics first (code.bin restores the vanilla tables, which are rewritten below) */
	/* projects dumped before archives were supported: dump them now (the rom is still the base rom here) */
	if (!sys_stat(x_fmt("rom/mm/archive/%s/", g64.vanilla)))
		MM_DumpArchives(rom, &data);
	
	MM_BuildStatics(rom, &data);
	MM_PrepareArchives(rom, &data);
	
	/* code: lib_user (tables, new IDs), lib_code bins, vanilla hooks */
	MMCode_Init(&code, rom);
	MMCode_ApplyLibCode(&code, rom);

	/* free every relocatable file */
	for (u32 i = 0; i < rom->table.num.dma; i++) {
		romEnd = Max(romEnd, rd32(d + i * 16 + 4));
		if (cat[i] != MM_CAT_STATIC)
			Dma_RegEntry(rom, i, 0x10);
	}
	Dma_CombineSlots();
	Dma_RegSegment(rom, alignvar(romEnd, 0x1000), MM_DBG_ROM_MAX);
	Dma_CombineSlots();
	
	/* grown text files and archives: moved to free space, code pointers patched */
	MM_BuildText(rom);
	MM_BuildArchives(rom);

	/* audio: written to free space, code (tables + rom bases) patched */
	if (!sys_stat(x_fmt("rom/sound/soundfont/%s/", g64.vanilla)) || !sys_stat(x_fmt("rom/sound/sample/%s/%s/", g64.vanilla, gMM_Sample[0].name)))
		errr("MM: rom/sound/ has no dumped audio. This project was dumped by an older z64rom_mm: delete rom/ and dump again.");

	Audio_InitBuild();
	Audio_BuildSampleTable(rom, &data, &cfg);
	Audio_BuildSoundFont(rom, &data, &cfg);
	Audio_BuildSequence(rom, &data, &cfg);
	Audio_UpdateSegments(rom);
	Audio_Free();
	Memfile_Set(&data, MEM_REALLOC, true, MEM_END);
	
	/* actors */
	Rom_ItemList(&list, "rom/actor/", SORT_NUMERICAL, LIST_FOLDERS);
	for (int i = code.actorNum; i < list.num; i++)
		if (list.item[i])
			errr("MM: actor %s: ID 0x%X is not below EXT_ACTOR_MAX (%d, src/mm/lib_user/uLib.h)", list.item[i], i, code.actorNum);
	for (int i = 1; i < code.actorNum; i++) {
		u8* e = code.actor + i * ACTOR_SIZE;
		const char* item = i < list.num ? list.item[i] : NULL;
		u32 vs, ve;

		if (!item) {
			if (rd32(e + 4) > rd32(e)) memset(e, 0, ACTOR_SIZE);
			continue;
		}
		info_prog(gLang.rom.target[LANG_ACTOR], i + 1, code.actorNum);
		fs_set(item);
		if (!sys_stat(fs_item("overlay.zovl"))) { memset(e, 0, ACTOR_SIZE); continue; }
		Memfile_Null(&data);
		Memfile_LoadBin(&data, fs_item("overlay.zovl"));
		Rom_PatchFile(&data, fs_item("overlay.zovl"));
		if (!MM_LoadCfg(&cfg, fs_item("config.toml"))) errr_align(gLang.err_missing, fs_item("config.toml"));

		u32 vram = Ini_GetInt(&cfg, "vram_addr");
		u32 init = Ini_GetInt(&cfg, "init_vars");
		u32 alloc = Ini_GetInt(&cfg, "alloc_type");
		if (Ini_GetError()) errr_align(gLang.err_fail, fs_item("config.toml"));
		
		MMCode_RelocOverlay(&code, &data, item);
		vs = MM_Write(rom, &data, &ve);
		wr32(e + 0x00, vs);
		wr32(e + 0x04, ve);
		wr32(e + 0x08, vram);
		wr32(e + 0x0C, vram + data.size + MM_OverlayBss(&data));
		wr32(e + 0x10, 0);
		wr32(e + 0x14, init);
		wr16(e + 0x1C, alloc);
	}
	info_prog(gLang.rom.target[LANG_ACTOR], code.actorNum, code.actorNum); // skipped entries: end the line

	/* effects */
	Rom_ItemList(&list, "rom/effect/", SORT_NUMERICAL, LIST_FOLDERS);
	for (int i = code.effectNum; i < list.num; i++)
		if (list.item[i])
			errr("MM: effect %s: ID 0x%X is not below EXT_EFFECT_MAX (%d, src/mm/lib_user/uLib.h)", list.item[i], i, code.effectNum);
	for (int i = 0; i < code.effectNum; i++) {
		u8* e = code.effect + i * EFFECT_SIZE;
		const char* item = i < list.num ? list.item[i] : NULL;
		u32 vs, ve;

		if (!item) {
			if (rd32(e + 4) > rd32(e)) memset(e, 0, EFFECT_SIZE);
			continue;
		}
		info_prog(gLang.rom.target[LANG_EFFECT], i + 1, code.effectNum);
		fs_set(item);
		Memfile_Null(&data);
		Memfile_LoadBin(&data, fs_item("overlay.zovl"));
		Rom_PatchFile(&data, fs_item("overlay.zovl"));
		if (!MM_LoadCfg(&cfg, fs_item("config.toml"))) errr_align(gLang.err_missing, fs_item("config.toml"));

		u32 vram = Ini_GetInt(&cfg, "vram_addr");
		u32 init = Ini_GetInt(&cfg, "init_vars");
		if (Ini_GetError()) errr_align(gLang.err_fail, fs_item("config.toml"));
		
		MMCode_RelocOverlay(&code, &data, item);
		vs = MM_Write(rom, &data, &ve);
		wr32(e + 0x00, vs);
		wr32(e + 0x04, ve);
		wr32(e + 0x08, vram);
		wr32(e + 0x0C, vram + data.size + MM_OverlayBss(&data));
		wr32(e + 0x10, 0);
		wr32(e + 0x14, init);
	}
	info_prog(gLang.rom.target[LANG_EFFECT], code.effectNum, code.effectNum); // skipped entries: end the line

	/* objects */
	Rom_ItemList(&list, "rom/object/", SORT_NUMERICAL, LIST_FOLDERS);
	for (int i = code.objectNum; i < list.num; i++)
		if (list.item[i])
			errr("MM: object %s: ID 0x%X is not below EXT_OBJECT_MAX (%d, src/mm/lib_user/uLib.h)", list.item[i], i, code.objectNum);
	for (int i = 0; i < code.objectNum; i++) {
		u8* e = code.object + i * OBJECT_SIZE;
		const char* item = i < list.num ? list.item[i] : NULL;
		u32 vs, ve;

		if (!item) {
			if (rd32(e + 4) > rd32(e)) memset(e, 0, OBJECT_SIZE);
			continue;
		}
		info_prog(gLang.rom.target[LANG_OBJECT], i + 1, code.objectNum);
		fs_set(item);
		const char* f = fs_item("object.zobj");
		if (!sys_stat(f)) f = fs_find("*.zobj");
		if (!f) { memset(e, 0, OBJECT_SIZE); continue; }
		Memfile_Null(&data);
		Memfile_LoadBin(&data, f);
		Rom_PatchFile(&data, f);
		vs = MM_Write(rom, &data, &ve);
		wr32(e + 0, vs);
		wr32(e + 4, ve);
	}
	info_prog(gLang.rom.target[LANG_OBJECT], code.objectNum, code.objectNum); // skipped entries: end the line

	/* scenes + rooms */
	Rom_ItemList(&list, "rom/scene/", SORT_NUMERICAL, LIST_FOLDERS);
	
	/* level select names (OoT: Build_LevelSelectTable), "rom/scene/0x12-Clock_Tower/" -> 0x12 "Clock Tower" */
	for (int i = 0; i < list.num && i < 0xFF; i++) {
		const char* dash;
		u8 id = i;
		
		if (!list.item[i] || !(dash = strchr(x_pathslot(list.item[i], -1), '-'))) continue;
		char* name = x_rep(x_rep(dash + 1, "/", ""), "_", " ");
		Memfile_Write(&code.level, &id, 1);
		Memfile_Write(&code.level, name, strlen(name) + 1);
	}
	Memfile_Write(&code.level, "\xFF", 1);
{
		u32 sceneVrom[MM_DBG_SCENE_NUM][2] = { 0 };
		s32 sameAs[MM_DBG_SCENE_NUM];

		for (int i = 0; i < rom->table.num.scene; i++) {
			u8* e = ROMPTR(rom, MM_DBG_SCENE_TABLE + i * SCENE_SIZE);
			const char* item = i < list.num ? list.item[i] : NULL;

			sameAs[i] = -1;
			if (!item) {
				if (rd32(e + 4) > rd32(e)) memset(e, 0, SCENE_SIZE);
				continue;
			}
			info_prog(gLang.rom.target[LANG_SCENE], i + 1, rom->table.num.scene);
			fs_set(item);

			if (MM_LoadCfg(&cfg, fs_item("config.toml"))) {
				wr16(e + 8, Ini_GetInt(&cfg, "title_text_id"));
				e[0xA] = Ini_GetInt(&cfg, "unk_a");
				e[0xB] = Ini_GetInt(&cfg, "draw_config");
				e[0xC] = Ini_GetInt(&cfg, "unk_c");
				Ini_GetError();
				if (Ini_Var(cfg.str, "same_as")) {
					sameAs[i] = Ini_GetInt(&cfg, "same_as");
					Ini_GetError();
					continue;
				}
			}

			const char* fscene = fs_item("scene.zscene");
			if (!sys_stat(fscene)) fscene = fs_find("*.zscene");
			if (!fscene) { memset(e, 0, SCENE_SIZE); continue; }

			Memfile scene = Memfile_New();
			Memfile_LoadBin(&scene, fscene);
			Rom_PatchFile(&scene, fscene);

			/* rooms: room_0.zroom, room_1.zroom, ... (.zmap accepted) */
			u32 roomNum = 0;
			u32 (*roomVrom)[2] = calloc(sizeof(u32[2]) * 64);
			for (;; roomNum++) {
				const char* f = fs_item("room_%d.zroom", roomNum);

				if (!sys_stat(f)) f = fs_item("room_%d.zmap", roomNum);
				if (!sys_stat(f)) break;
				if (roomNum >= 64) errr("scene %s: too many rooms", item);
				Memfile_Null(&data);
				Memfile_LoadBin(&data, f);
				Rom_PatchFile(&data, f);
				roomVrom[roomNum][0] = MM_Write(rom, &data, &roomVrom[roomNum][1]);
			}

			/* patch every room list in every header */
			MMRoomList rl[32];
			u32 n = MM_SceneRoomLists(scene.data, scene.size, rl, 32);
			for (u32 k = 0; k < n; k++) {
				if (rl[k].num > roomNum)
					errr("scene %s: header lists %d rooms but %d room files exist", item, rl[k].num, roomNum);
				for (u32 r = 0; r < rl[k].num; r++) {
					wr32((u8*)scene.data + rl[k].offset + r * 8 + 0, roomVrom[r][0]);
					wr32((u8*)scene.data + rl[k].offset + r * 8 + 4, roomVrom[r][1]);
				}
			}

			u32 vs, ve;
			vs = MM_Write(rom, &scene, &ve);
			wr32(e + 0, vs);
			wr32(e + 4, ve);
			sceneVrom[i][0] = vs;
			sceneVrom[i][1] = ve;

			free(roomVrom);
			Memfile_Free(&scene);
		}
		info_prog(gLang.rom.target[LANG_SCENE], rom->table.num.scene, rom->table.num.scene); // skipped scenes: end the line

		for (int i = 0; i < rom->table.num.scene; i++) {
			if (sameAs[i] < 0) continue;
			if (sameAs[i] >= rom->table.num.scene || !sceneVrom[sameAs[i]][0])
				errr("scene 0x%02X: same_as 0x%02X has no scene file", i, sameAs[i]);
			wr32(ROMPTR(rom, MM_DBG_SCENE_TABLE + i * SCENE_SIZE + 0), sceneVrom[sameAs[i]][0]);
			wr32(ROMPTR(rom, MM_DBG_SCENE_TABLE + i * SCENE_SIZE + 4), sceneVrom[sameAs[i]][1]);
		}
	}

	/* game states: rom/mm/system/state/0xNN-Name (built from src/mm/system/state) replaces the dump */
	Rom_ItemList(&list, "rom/system/state/", SORT_NUMERICAL, LIST_FOLDERS);
	List mmState = List_New();
	if (sys_stat("rom/mm/system/state/"))
		List_Walk(&mmState, "rom/mm/system/state/", 0, LIST_FOLDERS | LIST_NO_DOT);
	for (int i = 0; i < rom->table.num.state; i++) {
		u8* e = ROMPTR(rom, MM_DBG_STATE_TABLE + i * STATE_SIZE);
		const char* item = i < list.num ? list.item[i] : NULL;
		u32 vs, ve;
		
		for (int k = 0; k < mmState.num; k++) {
			const char* name = x_pathslot(mmState.item[k], -1);
			
			if (strncmp(name, "0x", 2) || strtoul(name, NULL, 16) != (u32)i) continue;
			if (!sys_stat(x_fmt("%soverlay.zovl", mmState.item[k]))) continue;
			if (i == 0 || i == 3)
				errr("MM: %s: game state %d (%s) lives in code, it can't be replaced by an overlay", mmState.item[k], i, gMM_State[i]);
			item = x_strdup(mmState.item[k]);
		}

		if (!item) continue; // internal states (Setup, Play) keep their entry
		info_prog(gLang.rom.target[LANG_STATE], i + 1, rom->table.num.state);
		fs_set(item);
		Memfile_Null(&data);
		Memfile_LoadBin(&data, fs_item("overlay.zovl"));
		Rom_PatchFile(&data, fs_item("overlay.zovl"));
		if (!MM_LoadCfg(&cfg, fs_item("config.toml"))) errr_align(gLang.err_missing, fs_item("config.toml"));

		u32 vram = Ini_GetInt(&cfg, "vram_addr");
		u32 init = Ini_GetInt(&cfg, "init_func");
		u32 dest = Ini_GetInt(&cfg, "dest_func");
		if (Ini_GetError()) errr_align(gLang.err_fail, fs_item("config.toml"));
		
		MMCode_RelocOverlay(&code, &data, item);
		vs = MM_Write(rom, &data, &ve);
		wr32(e + 0x00, 0);
		wr32(e + 0x04, vs);
		wr32(e + 0x08, ve);
		wr32(e + 0x0C, vram);
		wr32(e + 0x10, vram + data.size + MM_OverlayBss(&data));
		wr32(e + 0x18, init);
		wr32(e + 0x1C, dest);
		if (Ini_Var(cfg.str, "instance_size")) {
			wr32(e + 0x2C, Ini_GetInt(&cfg, "instance_size"));
			Ini_GetError();
		}
	}
	List_Free(&mmState);

	/* kaleido manager overlays */
	Rom_ItemList(&list, "rom/system/kaleido/", SORT_NUMERICAL, LIST_FOLDERS);
	for (int i = 0; i < rom->table.num.kaleido; i++) {
		u8* e = ROMPTR(rom, MM_DBG_KALEIDO_TABLE + i * KALEIDO_SIZE);
		const char* item = i < list.num ? list.item[i] : NULL;
		u32 vs, ve;

		if (!item) errr("MM: kaleido overlay %d (%s) is required", i, gMM_Kaleido[i]);
		info_prog(gLang.rom.target[LANG_KALEIDO], i + 1, rom->table.num.kaleido);
		fs_set(item);
		Memfile_Null(&data);
		Memfile_LoadBin(&data, fs_item("overlay.zovl"));
		Rom_PatchFile(&data, fs_item("overlay.zovl"));
		if (!MM_LoadCfg(&cfg, fs_item("config.toml"))) errr_align(gLang.err_missing, fs_item("config.toml"));

		u32 vram = Ini_GetInt(&cfg, "vram_addr");
		if (Ini_GetError()) errr_align(gLang.err_fail, fs_item("config.toml"));
		
		MMCode_ApplyOvlHooks(&code, &data, i, vram, item);
		MMCode_RelocOverlay(&code, &data, item);
		if (i == 0) MM_PatchKaleidoArchives(&data, item);
		vs = MM_Write(rom, &data, &ve);
		wr32(e + 0x00, 0);
		wr32(e + 0x04, vs);
		wr32(e + 0x08, ve);
		wr32(e + 0x0C, vram);
		wr32(e + 0x10, vram + data.size + MM_OverlayBss(&data));
		wr32(e + 0x14, 0);
	}
	List_Free(&list);

	/* tables, boot/code table references, lib_user + its loader */
	MMCode_Finish(&code, rom);
	MMCode_Free(&code);
	
	/* DmaMgr_Start sets "rom is compressed" when any entry has romEnd != 0, and then refuses
	 * vroms that are in no entry (which new files and lib_user rely on). The output is
	 * uncompressed, the only romEnd != 0 are "no file" markers (romStart = romEnd = -1):
	 * freed entries that were not reused, and the debug ROM's own missing files. They become
	 * empty ranges (never matched, vromEnd still != 0 so the table doesn't end early). */
	for (u32 i = 0; i < rom->table.num.dma; i++) {
		u8* e = d + i * 16;
		
		if (rd32(e + 12) == 0) continue;
		if (rd32(e + 8) != 0xFFFFFFFF)
			errr("MM: dma entry %d is compressed (rom 0x%X - 0x%X), the MM build is uncompressed", i, rd32(e + 8), rd32(e + 12));
		wr32(e + 0, rd32(e + 4));
		wr32(e + 12, 0);
	}

	Dma_UpdateRomSize(rom);
	if (rom->file.size < alignvar(romEnd, 0x1000)) rom->file.size = alignvar(romEnd, 0x1000);
	
	/* patches without a section apply to the final rom (static files keep their vanilla offsets) */
	Rom_PatchFile(&rom->file, NULL);
	Rom_PatchFree();

	fix_crc(rom->file.data);
	Memfile_SaveBin(&rom->file, g64.build[g64.buildID]);
	Dma_Free();

	free(cat);
	Memfile_Free(&data);
	Memfile_Free(&cfg);
}
