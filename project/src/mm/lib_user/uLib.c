#include <uLib.h>

u32 gULibInitCount;

void uLib_Init(void) {
    gULibInitCount++;
}

s32 uLib_SceneEntrance(s32 sceneId, s32 spawn, s32 layer) {
    s32 i;

    for (i = 0; i < ENTR_SCENE_MAX; i++) {
        SceneEntranceTableEntry* entry = &sSceneEntranceTable[i];

        if ((entry->table == NULL) || (entry->tableCount == 0) || (entry->table[0] == NULL)) {
            continue;
        }
        if (ABS_ALT(entry->table[0]->sceneId) != sceneId) {
            continue;
        }
        if ((spawn < 0) || (spawn >= entry->tableCount)) {
            spawn = 0;
        }

        return ((i & 0x7F) << 9) | ((spawn & 0x1F) << 4) | (layer & 0xF);
    }

    return -1;
}
