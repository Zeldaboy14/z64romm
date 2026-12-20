#ifndef __ULIB_H__
#define __ULIB_H__

// # # # # # # # # # # # # # # # # # # # #
// # Majora's Mask (debug ROM) uLib      #
// # # # # # # # # # # # # # # # # # # # #
//
// z64rom_mm builds src/mm/lib_user into rom/mm/lib_user/z_lib_user.bin and loads it to
// 0x80740000 at boot (the system heap is shortened by 0x40000 for it). Everything here
// can be used from src/mm/actor, src/mm/effect and src/mm/lib_code through #include <uLib.h>.
//
// Headers: include/z64hdr/mm (decomp names), symbols: include/mm_debug/sym_src.ld

// Extension, these can be adjusted if necessary.
// Every ID below the max can be used by a folder in rom/actor, rom/object or rom/effect
// (e.g. src/mm/actor/0x02B2-MyActor). The tables live in this library (uLib_tables.c) and
// z64rom points the game's code at them.
#define EXT_ACTOR_MAX  1002 // >= 690, and EXT_ACTOR_MAX % 4 == 2
#define EXT_OBJECT_MAX 1000 // >= 643
#define EXT_EFFECT_MAX 63   // >= 39, and EXT_EFFECT_MAX % 4 == 3, at most 255

_Static_assert(EXT_ACTOR_MAX >= 690 && (EXT_ACTOR_MAX % 4) == 2, "EXT_ACTOR_MAX: >= 690 and EXT_ACTOR_MAX % 4 == 2");
_Static_assert(EXT_OBJECT_MAX >= 643, "EXT_OBJECT_MAX: >= 643");
_Static_assert(EXT_EFFECT_MAX >= 39 && EXT_EFFECT_MAX < 256 && (EXT_EFFECT_MAX % 4) == 3, "EXT_EFFECT_MAX: >= 39, < 256 and EXT_EFFECT_MAX % 4 == 3");

// # # # # # # # # # # # # # # # # # # # #
// # UserLibrary                         #
// # # # # # # # # # # # # # # # # # # # #

#include <z64hdr.h>
#include "uLib_macros.h"

extern ActorOverlay __ext_gActorOverlayTable[EXT_ACTOR_MAX];
extern RomFile __ext_gObjectTable[EXT_OBJECT_MAX];
extern EffectSsOverlay __ext_gParticleOverlayTable[EXT_EFFECT_MAX];

#ifndef NO_Z64ROM_EXT_TABLES
#define gActorOverlayTable    __ext_gActorOverlayTable
#define gObjectTable          __ext_gObjectTable
#define gParticleOverlayTable __ext_gParticleOverlayTable
#endif

// z64rom level select scene names (see uLib_tables.c): { vrom, size }
extern u32 __z64_level_table[2];

// dev builds: build_info.txt, shown on the boot title (see uLib_tables.c): { vrom, size }, size 0 = none
extern u32 __z64_build_info[2];

// code: the game's entrance table (include/mm_debug/sym_src.ld)
extern SceneEntranceTableEntry sSceneEntranceTable[ENTR_SCENE_MAX];

// entrance for a scene ID (first entrance scene that leads there), spawn clamped to its spawn
// count, layer in the low 4 bits. -1 if no entrance leads to the scene.
s32 uLib_SceneEntrance(s32 sceneId, s32 spawn, s32 layer);

// called once at boot, right after the system heap is set up (before any game state runs)
void uLib_Init(void);

extern u32 gULibInitCount;

#endif
