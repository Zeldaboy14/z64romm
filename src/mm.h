#ifndef __Z64_MM_H__
#define __Z64_MM_H__

/*
 * Majora's Mask support (debug ROM: zelda@srd44 00-09-29 09:29:05, NZSE, PAL-based)
 *
 * The debug ROM is Yaz0 compressed. On load it is decompressed in memory into a flat
 * image where every file sits at romStart == vromStart (romEnd == 0, uncompressed).
 * All table offsets below are offsets into that flat image (== vrom).
 */

#include <ext_type.h>
#include <ext_lib.h>

struct Rom;

typedef enum {
	GAME_OOT = 0,
	GAME_MM_DEBUG,
} GameId;

#define MM_DBG_DMA_TABLE     0x024F60
#define MM_DBG_DMA_NUM       1575
#define MM_DBG_BUILD_STR     0x024F30   // "zelda@srd44"
#define MM_DBG_CODE_VROM     0xC95000
#define MM_DBG_ACTOR_TABLE   0xDD5A50
#define MM_DBG_ACTOR_NUM     690
#define MM_DBG_EFFECT_TABLE  0xDD4F20
#define MM_DBG_EFFECT_NUM    39
#define MM_DBG_STATE_TABLE   0xDE4D60
#define MM_DBG_STATE_NUM     7
#define MM_DBG_OBJECT_TABLE  0xDE9D50
#define MM_DBG_OBJECT_NUM    643
#define MM_DBG_SCENE_TABLE   0xDEB2B0
#define MM_DBG_SCENE_NUM     113
#define MM_DBG_KALEIDO_TABLE 0xDF05C0
#define MM_DBG_KALEIDO_NUM   2
#define MM_DBG_ROM_MAX       0x4000000  // 64 MB
#define MM_DBG_CODE_RAM      0x800B6AC0

/* audio */
#define MM_DBG_FONT_TABLE      0xE0F7E0   // gSoundFontTable     (RAM 0x802312A0)
#define MM_DBG_SEQFONT_TABLE   0xE0FA80   // gSequenceFontTable  (RAM 0x80231540)
#define MM_DBG_SEQ_TABLE       0xE0FC90   // gSequenceTable      (RAM 0x80231750)
#define MM_DBG_SAMPLE_TABLE    0xE104A0   // gSampleBankTable    (RAM 0x80231F60)
#define MM_DBG_AUDIO_TABLES_RAM  0x802312A0
#define MM_DBG_AUDIO_TABLES_SIZE 0xD00    // the four tables are contiguous in code
#define MM_DBG_SEQ_FLAGS       0xDF6AA4   // sSeqFlags (RAM 0x80218564)
#define MM_DBG_SEQ_FLAGS_NUM   128
#define MM_DBG_SEQ_FLAGS_RAM   0x80218564
#define MM_SEQ_MAX             0xFF     // sequence ids are 8 bit (0xFF = none), so 0x00 - 0xFE
#define MM_DBG_AUDIO_CTX       0x8025D7A0 // gAudioCtx
#define MM_AUDIO_CTX_SEQ_LOAD_STATUS 0x43C8 // gAudioCtx.seqLoadStatus[0x80]
#define MM_DBG_AUDIOBANK_ROM   0x02B2D0
#define MM_DBG_AUDIOSEQ_ROM    0x0516C0
#define MM_DBG_AUDIOTABLE_ROM  0x0A2B40

#define MM_DMA_ID_MAKEROM 0
#define MM_DMA_ID_BOOT    1
#define MM_DMA_ID_DMADATA 2
#define MM_DMA_ID_AUDIOBANK  3
#define MM_DMA_ID_AUDIOSEQ   4
#define MM_DMA_ID_AUDIOTABLE 5
#define MM_DMA_ID_CODE    49

// # # # # # # # # # # # # # # # # # # # #
// # Code support (lib_user / lib_code)  #
// # # # # # # # # # # # # # # # # # # # #

#define MM_DBG_BOOT_ROM      0x001060
#define MM_DBG_BOOT_RAM      0x80080060
#define MM_DBG_RAM_TO_ROM(ram) ((ram) >= MM_DBG_CODE_RAM ? (ram) - MM_DBG_CODE_RAM + MM_DBG_CODE_VROM : (ram) - MM_DBG_BOOT_RAM + MM_DBG_BOOT_ROM)

// lib_user (src/mm/lib_user -> rom/mm/lib_user/z_lib_user.bin) is loaded to the top of the
// system heap: Main() ends the heap at MM_ULIB_RAM instead of the framebuffers (0x80780000)
#define MM_ULIB_RAM          0x80740000
#define MM_ULIB_SIZE         0x40000

// table RAM addresses (code .data)
#define MM_DBG_ACTOR_TABLE_RAM   0x801F7510 // gActorOverlayTable[690]
#define MM_DBG_MAX_ACTOR_ID_RAM  0x801FCB50 // gMaxActorId, right after the actor table
#define MM_DBG_EFFECT_TABLE_RAM  0x801F69E0 // gEffectSsOverlayTable[39]
#define MM_DBG_OBJECT_TABLE_RAM  0x8020B810 // gObjectTable[643]

// Main(): "lui t9, 0x8078" = end of the system heap
#define MM_DBG_MAIN_HEAP_END_LUI 0x801AF348
// Main(): "jal SystemHeap_Init", replaced by "jal <lib_user loader>"
#define MM_DBG_MAIN_HEAP_INIT_JAL 0x801AF354
#define MM_DBG_FUNC_SYSTEMHEAP_INIT 0x800883E4
#define MM_DBG_FUNC_DMA_REQUEST0  0x80081494 // DmaMgr_SendRequest0(void* ram, uintptr_t vrom, size_t size)
// CutsceneCamera_Interp_Unused: 0x348 bytes nothing calls, home of the lib_user loader
#define MM_DBG_LOADER_RAM        0x8018EFBC
#define MM_DBG_LOADER_SIZE       0x348

// table size constants in code (debug asserts, loops, gMaxActorId)
#define MM_DBG_ACTOR_INITCTX_NUM  0x800CC4E4 // Actor_InitContext: li a0, 690 (unrolled loop, count % 4 == 2)
#define MM_DBG_ACTOR_SPAWN_CHECK  0x800CF340 // Actor_SpawnAsChildAndCutscene: slti at, a3, 690
#define MM_DBG_ACTOR_MAXID_SET    0x800D4974 // ActorOverlayTable_Init: li t6, 690 (gMaxActorId)
#define MM_DBG_EFFECT_INIT_NUM    0x800C1C9C // EffectSS_Init: li a0, 39 (unrolled loop, count % 4 == 3)
#define MM_DBG_EFFECT_CLEAR_NUM   0x800C1D7C // EffectSS_Clear: li s3, 39
#define MM_DBG_EFFECT_SPAWN_CHECK 0x800C212C // EffectSs_Spawn: slti at, t6, 39
#define MM_DBG_OBJECT_SPAWN_CHECK 0x801557F4 // Object_Spawn: slti at, a3, 643

typedef struct StructBE {
	u32 vromStart;
	u32 vromEnd;
	u16 titleTextId;
	u8  unk_A;
	u8  drawConfig;
	u8  unk_C;
	u8  pad[3];
} MMSceneEntry; // size = 0x10

extern const char* gMM_Actor[690];
extern const char* gMM_Object[643];
extern const char* gMM_Effect[39];
extern const char* gMM_Scene[113];
extern const char* gMM_State[7];
extern const char* gMM_Kaleido[2];
extern const char* gMM_DmaFile[1575];
extern const char* gMM_Sequence[128];
extern const char* gMM_Soundfont[41];

bool MM_IsBaserom(const u8* data, u32 size);
void MM_RomNew(struct Rom* rom);
void MM_Dump(struct Rom* rom);
void MM_Build(struct Rom* rom);
void MM_ProjectCheck(void);

/* more than 128 sequences (or audio tables bigger than their spot in code): audio.c hands the tables
 * and the flags over, MM_Build puts them into lib_user (__ext_gAudioTables, __ext_sSeqFlags,
 * __ext_seqLoadStatus in uLib_tables.c) and points the code at them */
extern u8 gMM_SeqFlags[256];
void MM_AudioTablesExt(Memfile* tbl[4], s32 seqNum);
void Make_SetGameMM(void);

#endif
