#include <z64hdr.h>
#include <ulib.h>
#include "code/z_player_lib.h"
#include "functions.h"
#include "playas/playas.h"

/*
   z64ram = 0x8008F0AC
   z64rom = 0xB0624C
 */

s32 Player_HasMirrorShieldSetToDraw(PlayState* play) {
    Player* this = GET_PLAYER(play);

    return (this->currentShield == PLAYER_SHIELD_MIRROR);
}
