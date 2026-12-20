#include <uLib.h>

/*
 * Player debug controls (MM debug ROM), moved into lib_user so they can be changed.
 *
 * The debug ROM's player overlay calls this at the very start of Player_Update; when it returns
 * false the rest of Player_Update is skipped (Link is in no-clip). The US release the decomp is
 * built from has none of it (its z_player.c has no debug code), so this is reconstructed from
 * the debug ROM's machine code (player overlay, vram 0x80851170) with decomp names. It is the MM
 * counterpart of OoT debug's player no-clip function.
 *
 * Only active while controller 2 is plugged in (the debug ROM checks every frame):
 *   D-Up            toggle no-clip (camera switches to mode 4 when it turns on)
 *   L + D-Down      next form: Fierce Deity -> Goron -> Zora -> Deku -> Human -> Fierce Deity
 * In no-clip (works even if controller 2 is unplugged after turning it on):
 *   C buttons       move along the ground, relative to the camera (C-Up forward)
 *   B / A           up / down
 *   hold R          fast (100 units a frame instead of 20)
 *   D-Down          mark the current room as cleared (temp clear flag)
 * D-Left and D-Right are not used.
 *
 * z64rom: Asm_VanillaHook(Player_UpdateDebugMode) works for this player overlay function too
 * (z64rom knows its address), "j Player_UpdateDebugMode" is written over the original.
 */

// --- player overlay variables / functions this uses (debug ROM vram) ---
// The player overlay is loaded by the kaleido manager, so its vram is translated to where it
// actually is in RAM. These stay the overlay's own: Player_Draw also reads sDebugFormState.
#define PLAYER_OVL(vram) KaleidoManager_GetRamAddr((void*)(vram))

#define sPlayerControlInput (*(Input**)PLAYER_OVL(0x8086D9F4))        // Input* sPlayerControlInput
#define sNoclipEnabled (*(s32*)PLAYER_OVL(0x8086D994))                // debug only
#define sDebugFormState (*(s32*)PLAYER_OVL(0x8086D998))               // debug only: -1 requested, 1 loading, 0 idle
#define sPlayerAgeProperties ((PlayerAgeProperties*)PLAYER_OVL(0x808664E8)) // [PLAYER_FORM_MAX]
#define Player_UseItem ((void (*)(PlayState*, Player*, ItemId))PLAYER_OVL(0x808387A8))
#define Player_StopHorizontalMovement ((void (*)(Player*))PLAYER_OVL(0x80833EFC))

// --- code ---
// Set every frame from PadMgr_GetValidControllersMask() & 2: controller 2 is plugged in.
#define sIsCtrlr2Valid (*(s32*)0x802138D0)

// object_link_goron: gLinkGoronShieldingSkel / gLinkGoronShieldingAnim (Goron curled-up shield)
#define gLinkGoronShieldingSkel ((FlexSkeletonHeader*)0x060177B8)
#define gLinkGoronShieldingAnim ((AnimationHeader*)0x060178D0)

Asm_VanillaHook(Player_UpdateDebugMode);
s32 Player_UpdateDebugMode(Player* this, PlayState* play) {
    Input* input = &play->state.input[0];

    sPlayerControlInput = input;

    if (sIsCtrlr2Valid) {
        if (sDebugFormState < 0) {
            // L + D-Down was pressed: next form, start loading its object (same as func_8012301C)
            s16 objectId;

            if (gSaveContext.save.playerForm == PLAYER_FORM_HUMAN) {
                gSaveContext.save.playerForm = PLAYER_FORM_FIERCE_DEITY;
            } else {
                gSaveContext.save.playerForm++;
            }

            objectId = gPlayerFormObjectIds[GET_PLAYER_FORM];
            gActorOverlayTable[ACTOR_PLAYER].initInfo->objectId = objectId;
            func_8012F73C(&play->objectCtx, this->actor.objectSlot, objectId);
            this->actor.objectSlot = Object_GetSlot(&play->objectCtx, GAMEPLAY_KEEP);
            sDebugFormState = 1;

        } else if (sDebugFormState != 0) {
            // wait for the form's object, then switch (like Player_Init for a new form)
            s32 objectSlot =
                Object_GetSlot(&play->objectCtx, gActorOverlayTable[ACTOR_PLAYER].initInfo->objectId);

            if (Object_IsLoaded(&play->objectCtx, objectSlot)) {
                FlexSkeletonHeader* skel;

                this->actor.objectSlot = objectSlot;
                Actor_SetObjectDependency(play, &this->actor);

                this->transformation = GET_PLAYER_FORM;
                if (this->transformation == PLAYER_FORM_HUMAN) {
                    this->currentMask = PLAYER_MASK_NONE;
                } else {
                    this->currentMask = this->transformation + PLAYER_MASK_FIERCE_DEITY;
                }
                this->ageProperties = &sPlayerAgeProperties[this->transformation];

                this->itemAction = PLAYER_IA_MINUS1;
                this->heldItemAction = PLAYER_IA_MINUS1;
                this->heldItemId = ITEM_NONE;
                Player_UseItem(play, this, ITEM_NONE);
                Player_SetEquipmentData(play, this);
                this->prevBoots = this->currentBoots;

                // new skeleton for both animation layers (limb table of the form's skeleton)
                skel = Lib_SegmentedToVirtual(gPlayerSkeletons[this->transformation]);
                this->skelAnime.skeleton = this->skelAnimeUpper.skeleton =
                    Lib_SegmentedToVirtual(skel->sh.segment);

                if (this->transformation == PLAYER_FORM_GORON) {
                    SkelAnime_InitFlex(play, &this->unk_2C8, gLinkGoronShieldingSkel, gLinkGoronShieldingAnim,
                                       this->jointTable, this->morphTable, 5);
                }

                Inventory_UpdateDeitySwordEquip(play);
                sDebugFormState = 0;
            }

        } else if (CHECK_BTN_ALL(input->press.button, BTN_DUP)) {
            sNoclipEnabled ^= 1;
            if (sNoclipEnabled) {
                Camera_ChangeMode(Play_GetCamera(play, CAM_ID_MAIN), CAM_MODE_BOWARROWZ);
            }

        } else if (CHECK_BTN_ALL(input->cur.button, BTN_L) && CHECK_BTN_ALL(input->press.button, BTN_DDOWN)) {
            sDebugFormState = -1;
        }
    }

    if (sNoclipEnabled) {
        f32 speed;

        if (CHECK_BTN_ALL(input->cur.button, BTN_R)) {
            speed = 100.0f;
        } else {
            speed = 20.0f;
        }

        if (CHECK_BTN_ALL(input->cur.button, BTN_B)) {
            this->actor.world.pos.y += speed;
        } else if (CHECK_BTN_ALL(input->cur.button, BTN_A)) {
            this->actor.world.pos.y -= speed;
        }

        if (CHECK_BTN_ANY(input->cur.button, BTN_CUP | BTN_CDOWN | BTN_CLEFT | BTN_CRIGHT)) {
            s16 angle;
            s16 temp;

            angle = temp = Camera_GetInputDirYaw(play->cameraPtrs[play->activeCamId]);

            if (CHECK_BTN_ALL(input->cur.button, BTN_CDOWN)) {
                angle = temp + 0x8000;
            } else if (CHECK_BTN_ALL(input->cur.button, BTN_CLEFT)) {
                angle = temp + 0x4000;
            } else if (CHECK_BTN_ALL(input->cur.button, BTN_CRIGHT)) {
                angle = temp - 0x4000;
            }

            this->actor.world.pos.x += speed * Math_SinS(angle);
            this->actor.world.pos.z += speed * Math_CosS(angle);
        }

        Player_StopHorizontalMovement(this);

        this->actor.gravity = 0.0f;
        this->actor.velocity.z = 0.0f;
        this->actor.velocity.y = 0.0f;
        this->actor.velocity.x = 0.0f;

        if (CHECK_BTN_ALL(input->press.button, BTN_DDOWN)) {
            Flags_SetClearTemp(play, play->roomCtx.curRoom.num);
        }

        Math_Vec3f_Copy(&this->actor.home.pos, &this->actor.world.pos);

        return false;
    }

    return true;
}
