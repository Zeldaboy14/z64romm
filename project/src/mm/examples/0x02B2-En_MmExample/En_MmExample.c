// Majora's Mask example actor (new ID 0x02B2, the first one after the vanilla 690).
// Copy this folder to src/mm/actor/ to build it, then spawn actor 0x02B2 from a room
// (or Actor_Spawn) with object GAMEPLAY_KEEP. It draws a spinning bottle.
#include <uLib.h>

typedef struct EnMmExample {
    /* 0x000 */ Actor actor;
    /* 0x144 */ s16 timer;
} EnMmExample;

void EnMmExample_Init(Actor* thisx, PlayState* play);
void EnMmExample_Destroy(Actor* thisx, PlayState* play);
void EnMmExample_Update(Actor* thisx, PlayState* play);
void EnMmExample_Draw(Actor* thisx, PlayState* play);

ActorInit En_MmExample_InitVars = {
    0x02B2,
    ACTORCAT_PROP,
    ACTOR_FLAG_10 | ACTOR_FLAG_20,
    GAMEPLAY_KEEP,
    sizeof(EnMmExample),
    EnMmExample_Init,
    EnMmExample_Destroy,
    EnMmExample_Update,
    EnMmExample_Draw,
};

extern Gfx gBottleGlassDL[];

void EnMmExample_Init(Actor* thisx, PlayState* play) {
    Actor_SetScale(thisx, 0.1f);
}

void EnMmExample_Destroy(Actor* thisx, PlayState* play) {
}

void EnMmExample_Update(Actor* thisx, PlayState* play) {
    EnMmExample* this = (EnMmExample*)thisx;

    this->timer++;
    // gULibInitCount lives in src/mm/lib_user: 1 once the library was loaded
    thisx->shape.rot.y += 0x200 * (gULibInitCount ? 2 : 1);
}

void EnMmExample_Draw(Actor* thisx, PlayState* play) {
    Gfx_DrawDListOpa(play, gBottleGlassDL);
}
