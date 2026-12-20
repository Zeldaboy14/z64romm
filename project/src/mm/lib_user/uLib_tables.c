#include <uLib.h>

// The extended tables. z64rom fills them in z_lib_user.bin (vanilla entries + rom/actor,
// rom/object, rom/effect) and points the game's code at them, so they must stay global and
// keep these names. They are part of the binary (the linker script keeps .bss in it).
__attribute__((aligned(0x10))) ActorOverlay __ext_gActorOverlayTable[EXT_ACTOR_MAX];
__attribute__((aligned(0x10))) RomFile __ext_gObjectTable[EXT_OBJECT_MAX];
__attribute__((aligned(0x10))) EffectSsOverlay __ext_gParticleOverlayTable[EXT_EFFECT_MAX];

// z64rom level select: z64rom writes the scene names from the rom/scene folder names to the
// ROM and puts { vrom, size } here. Format: { u8 sceneId; char name[]; } ... 0xFF
u32 __z64_level_table[2];

// dev builds: build_info.txt (z64rom writes it to the ROM), shown by the boot title. { vrom, size }
u32 __z64_build_info[2];

// More than 128 sequences (up to 0xFE): z64rom puts the audio tables, the sequence flags and the
// sequence load status here and points the game's code at them. Unused with 128 or fewer.
__attribute__((aligned(0x10))) u8 __ext_gAudioTables[0x2000];
u8 __ext_gAudioTables_end[0];
u8 __ext_sSeqFlags[256];
u8 __ext_seqLoadStatus[256];
