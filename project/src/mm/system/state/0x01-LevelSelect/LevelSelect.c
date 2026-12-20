/*
 * z64rom Level Select, Majora's Mask
 *
 * The z64rom OoT level select (src/system/state/0x01-LevelSelect) for MM:
 * - Every scene that has entrances, sorted by scene ID. Names come from the rom/scene folder
 *   names (z64rom writes them to the ROM, __z64_level_table in src/mm/lib_user/uLib_tables.c),
 *   so new and renamed scenes show up without editing this file.
 * - MM loads by entrance, not by scene: the entrance (and how many spawns a scene has) comes from
 *   the game's own sSceneEntranceTable.
 *
 * A / Start   load             B          form (Deku/Goron/Zora/Fierce Deity/Human)
 * D-Left/Right  spawn          Z / R      cutscene / night setting
 * C-Left/Right  day            C-Up/Down  time (+/- 1 hour)
 * L           next page        Stick / D-Up/Down  move
 */

#include <uLib.h>
#include "z_select.h"
#include "z64shrink_window.h"
#include "z64view.h"
#include "alloca.h"
#include "overlays/gamestates/ovl_title/z_title.h"

Asm_SymbolAlias("__z64_init", MapSelect_Init);
Asm_SymbolAlias("__z64_dest", MapSelect_Destroy);

size_t strlen(const char* s);

#ifndef GFXP_FLAG_SHADOW
#define GFXP_FLAG_SHADOW (1 << 2)
#endif

#define COMMENT 0
#define SETTER  1

#define LEVEL_ROWS 20

// sSceneEntranceTable: declared in uLib.h (the game's entrance table)

typedef struct {
    u16   entrance;
    u8    sceneId;
    u8    spawnNum;
    char* name;
} Level;

static Level* sLevel;
static char* sNames;
static s32 sSpawn;
static s32 sTimer;

static const char* sFormNames[] = {
    "Fierce Deity", // PLAYER_FORM_FIERCE_DEITY
    "Goron",        // PLAYER_FORM_GORON
    "Zora",         // PLAYER_FORM_ZORA
    "Deku",         // PLAYER_FORM_DEKU
    "Human",        // PLAYER_FORM_HUMAN
};

static const char* sLoadingMessages[] = {
    "Please wait a minute",
    "Hold on a sec",
    "Wait a moment",
    "Loading",
    "Now working",
    "Now creating",
    "It's not broken",
    "Coffee Break",
    "Please set B side",
    "Be patient, now",
    "Please wait just a minute",
    "Don't worry, don't worry. Take a break, take a break.",
};

/* ---------------------------------------------------------------------------------------------- */

static Color_RGB8 Select_HslToRgb(f32 h, f32 s, f32 l) {
    Color_RGB8 rgb;
    f32 q = (l < 0.5f) ? (l * (1.0f + s)) : (l + s - l * s);
    f32 p = 2.0f * l - q;
    f32 t[3] = { h + 1.0f / 3.0f, h, h - 1.0f / 3.0f };
    f32 c[3];

    for (s32 i = 0; i < 3; i++) {
        if (t[i] < 0.0f) t[i] += 1.0f;
        if (t[i] > 1.0f) t[i] -= 1.0f;

        if (t[i] < 1.0f / 6.0f) c[i] = p + (q - p) * 6.0f * t[i];
        else if (t[i] < 0.5f) c[i] = q;
        else if (t[i] < 2.0f / 3.0f) c[i] = p + (q - p) * (2.0f / 3.0f - t[i]) * 6.0f;
        else c[i] = p;
    }

    rgb.r = c[0] * 255.0f;
    rgb.g = c[1] * 255.0f;
    rgb.b = c[2] * 255.0f;

    return rgb;
}

static void Select_SetupColor(GfxPrint* printer, u32 id) {
    switch (id) {
        case COMMENT:
            GfxPrint_SetColor(printer, 75, 75, 75, 255);
            break;
        case SETTER:
            GfxPrint_SetColor(printer, 175, 175, 175, 255);
            break;
    }
}

/* ---------------------------------------------------------------------------------------------- */

void Select_LoadTitle(MapSelectState* this) {
    STOP_GAMESTATE(&this->state);
    SET_NEXT_GAMESTATE(&this->state, ConsoleLogo_Init, sizeof(ConsoleLogoState));
}

// MapSelect_LoadGame from the decomp
void Select_LoadGame(MapSelectState* this, u32 entrance, s32 spawn) {
    s32 i;

    for (i = 0; i < TIMER_ID_MAX; i++) {
        gSaveContext.timerStates[i] = TIMER_STATE_OFF;
        gSaveContext.timerCurTimes[i] = SECONDS_TO_TIMER(0);
        gSaveContext.timerTimeLimits[i] = SECONDS_TO_TIMER(0);
        gSaveContext.timerStartOsTimes[i] = 0;
        gSaveContext.timerStopTimes[i] = SECONDS_TO_TIMER(0);
        gSaveContext.timerPausedOsTimes[i] = 0;
    }
    gSaveContext.minigameStatus = MINIGAME_STATUS_INACTIVE;

    if (gSaveContext.fileNum == 0xFF) {
        Sram_InitDebugSave();
    }

    gSaveContext.buttonStatus[EQUIP_SLOT_B] = BTN_ENABLED;
    gSaveContext.buttonStatus[EQUIP_SLOT_C_LEFT] = BTN_ENABLED;
    gSaveContext.buttonStatus[EQUIP_SLOT_C_DOWN] = BTN_ENABLED;
    gSaveContext.buttonStatus[EQUIP_SLOT_C_RIGHT] = BTN_ENABLED;
    gSaveContext.buttonStatus[EQUIP_SLOT_A] = BTN_ENABLED;
    gSaveContext.hudVisibilityForceButtonAlphasByStatus = false;
    gSaveContext.nextHudVisibility = HUD_VISIBILITY_IDLE;
    gSaveContext.hudVisibility = HUD_VISIBILITY_IDLE;
    gSaveContext.hudVisibilityTimer = 0;

    SEQCMD_STOP_SEQUENCE(SEQ_PLAYER_BGM_MAIN, 0);
    gSaveContext.save.entrance = Entrance_Create(entrance >> 9, spawn, entrance & 0xF);

    gSaveContext.respawn[RESPAWN_MODE_DOWN].entrance = 0xFFFF;
    gSaveContext.seqId = (u8)NA_BGM_DISABLED;
    gSaveContext.ambienceId = AMBIENCE_ID_DISABLED;
    gSaveContext.showTitleCard = true;
    gSaveContext.respawnFlag = 0;
    gSaveContext.respawn[RESPAWN_MODE_GORON].entrance = 0xFF;
    gSaveContext.respawn[RESPAWN_MODE_ZORA].entrance = 0xFF;
    gSaveContext.respawn[RESPAWN_MODE_DEKU].entrance = 0xFF;
    gSaveContext.respawn[RESPAWN_MODE_HUMAN].entrance = 0xFF;
    gWeatherMode = WEATHER_MODE_CLEAR;

    STOP_GAMESTATE(&this->state);
    SET_NEXT_GAMESTATE(&this->state, Play_Init, sizeof(PlayState));
}

/* ---------------------------------------------------------------------------------------------- */

static void Select_CutsceneNext(void) {
    s32* cs = &gSaveContext.save.cutsceneIndex;

    if (*cs == 0x8000) *cs = 0;
    else if (*cs == 0) *cs = 0x8800;
    else if (*cs == 0x8800) *cs = 0xFFF0;
    else if (*cs >= 0xFFF0 && *cs < 0xFFFA) *cs += 1;
    else *cs = 0x8000;
}

static void Select_CutscenePrev(void) {
    s32* cs = &gSaveContext.save.cutsceneIndex;

    if (*cs == 0x8000) *cs = 0xFFFA;
    else if (*cs == 0) *cs = 0x8000;
    else if (*cs == 0x8800) *cs = 0;
    else if (*cs == 0xFFF0) *cs = 0x8800;
    else if (*cs > 0xFFF0 && *cs <= 0xFFFA) *cs -= 1;
    else *cs = 0x8000;
}

void Select_UpdateMenu(MapSelectState* this) {
    Input* input = CONTROLLER1(&this->state);
    s32 stickY;
    s32 updateRate;
    Level* level = &sLevel[this->currentScene];

    if (this->verticalInputAccumulator == 0) {
        if (CHECK_BTN_ALL(input->press.button, BTN_A) || CHECK_BTN_ALL(input->press.button, BTN_START)) {
            Select_LoadGame(this, level->entrance, CLAMP_MAX(sSpawn, level->spawnNum - 1));
        }

        if (CHECK_BTN_ALL(input->press.button, BTN_B)) {
            s32 playerForm = GET_PLAYER_FORM - 1;

            if (playerForm < PLAYER_FORM_FIERCE_DEITY) {
                playerForm = PLAYER_FORM_HUMAN;
            }
            gSaveContext.save.playerForm = playerForm;
        }

        if (CHECK_BTN_ALL(input->press.button, BTN_Z)) {
            Select_CutsceneNext();
        } else if (CHECK_BTN_ALL(input->press.button, BTN_R)) {
            Select_CutscenePrev();
        }

        gSaveContext.save.isNight = (gSaveContext.save.cutsceneIndex == 0x8800);

        if (CHECK_BTN_ALL(input->press.button, BTN_CLEFT) && gSaveContext.save.day > 1) {
            gSaveContext.save.day--;
        }
        if (CHECK_BTN_ALL(input->press.button, BTN_CRIGHT) && gSaveContext.save.day < 4) {
            gSaveContext.save.day++;
        }
        if (CHECK_BTN_ALL(input->press.button, BTN_CUP)) {
            gSaveContext.save.time += CLOCK_TIME(1, 0);
        }
        if (CHECK_BTN_ALL(input->press.button, BTN_CDOWN)) {
            gSaveContext.save.time -= CLOCK_TIME(1, 0);
        }

        updateRate = R_UPDATE_RATE;
        stickY = input->rel.stick_y;
        if (stickY != 0) {
            this->verticalInput = (updateRate * stickY) / 7;
        } else {
            if (CHECK_BTN_ALL(input->press.button, BTN_DUP)) {
                if (this->lockUp == true) {
                    this->timerUp = 0;
                }
                if (this->timerUp == 0) {
                    this->timerUp = 20;
                    this->lockUp = true;
                    Audio_PlaySfx(NA_SE_IT_SWORD_IMPACT);
                    this->verticalInput = updateRate;
                }
            }

            if (CHECK_BTN_ALL(input->cur.button, BTN_DUP) && (this->timerUp == 0)) {
                Audio_PlaySfx(NA_SE_IT_SWORD_IMPACT);
                this->verticalInput = updateRate * 3;
            }

            if (CHECK_BTN_ALL(input->press.button, BTN_DDOWN)) {
                if (this->lockDown == true) {
                    this->timerDown = 0;
                }
                if (this->timerDown == 0) {
                    this->timerDown = 20;
                    this->lockDown = true;
                    Audio_PlaySfx(NA_SE_IT_SWORD_IMPACT);
                    this->verticalInput = -updateRate;
                }
            }

            if (CHECK_BTN_ALL(input->cur.button, BTN_DDOWN) && (this->timerDown == 0)) {
                Audio_PlaySfx(NA_SE_IT_SWORD_IMPACT);
                this->verticalInput = -updateRate * 3;
            }
        }

        if (CHECK_BTN_ALL(input->press.button, BTN_DLEFT)) {
            Audio_PlaySfx(NA_SE_SY_CURSOR);
            sSpawn--;
        }
        if (CHECK_BTN_ALL(input->press.button, BTN_DRIGHT)) {
            Audio_PlaySfx(NA_SE_SY_CURSOR);
            sSpawn++;
        }
    }

    if (CHECK_BTN_ALL(input->press.button, BTN_L)) {
        this->pageDownIndex++;
        this->pageDownIndex =
            (this->pageDownIndex + ARRAY_COUNT(this->pageDownStops)) % ARRAY_COUNT(this->pageDownStops);
        this->currentScene = this->topDisplayedScene = this->pageDownStops[this->pageDownIndex];
    }

    this->verticalInputAccumulator += this->verticalInput;

    if (this->verticalInputAccumulator < -7) {
        this->verticalInput = 0;
        this->verticalInputAccumulator = 0;

        this->currentScene++;
        this->currentScene = (this->currentScene + this->count) % this->count;

        if (this->currentScene == ((this->topDisplayedScene + this->count + (LEVEL_ROWS - 1)) % this->count)) {
            this->topDisplayedScene++;
            this->topDisplayedScene = (this->topDisplayedScene + this->count) % this->count;
        }
    }

    if (this->verticalInputAccumulator > 7) {
        this->verticalInput = 0;
        this->verticalInputAccumulator = 0;

        if (this->currentScene == this->topDisplayedScene) {
            this->topDisplayedScene -= 2;
            this->topDisplayedScene = (this->topDisplayedScene + this->count) % this->count;
        }

        this->currentScene--;
        this->currentScene = (this->currentScene + this->count) % this->count;

        if (this->currentScene == ((this->topDisplayedScene + this->count) % this->count)) {
            this->topDisplayedScene--;
            this->topDisplayedScene = (this->topDisplayedScene + this->count) % this->count;
        }
    }

    this->currentScene = (this->currentScene + this->count) % this->count;
    this->topDisplayedScene = (this->topDisplayedScene + this->count) % this->count;
    if (this->count <= LEVEL_ROWS) {
        this->topDisplayedScene = 0;
    }

    // spawn stays inside the scene's spawn count
    level = &sLevel[this->currentScene];
    if (sSpawn < 0) {
        sSpawn = level->spawnNum - 1;
    } else if (sSpawn >= level->spawnNum) {
        sSpawn = 0;
    }

    dREG(80) = this->currentScene;
    dREG(81) = this->topDisplayedScene;
    dREG(82) = this->pageDownIndex;

    if (this->timerUp != 0) {
        this->timerUp--;
    }
    if (this->timerUp == 0) {
        this->lockUp = false;
    }
    if (this->timerDown != 0) {
        this->timerDown--;
    }
    if (this->timerDown == 0) {
        this->lockDown = false;
    }
}

/* ---------------------------------------------------------------------------------------------- */

void Select_PrintMenu(MapSelectState* this, GfxPrint* printer) {
    s32 i;

    printer->flags |= GFXP_FLAG_SHADOW;

    GfxPrint_SetColor(printer, 175, 125, 255, 255);
    GfxPrint_SetPos(printer, 10, 2);
    GfxPrint_Printf(printer, "Z64ROM Level Select");

    for (i = 0; i < CLAMP_MAX(this->count, LEVEL_ROWS); i++) {
        s32 scene = (this->topDisplayedScene + i + this->count) % this->count;
        f32 h = 0.5f;
        f32 s = 0.01f;
        f32 l = 0.7f;
        Color_RGB8 rgb;

        GfxPrint_SetPos(printer, 1, i + 4);

        if (scene == this->currentScene) {
            l = 0.5f + ABS(Math_SinS(sTimer) * 0.1f);
            s = 0.8f;
            h = 0.02f;
        }

        rgb = Select_HslToRgb(h, s, l);
        GfxPrint_SetColor(printer, 100, 100, 100, 255);
        GfxPrint_Printf(printer, "%02X ", sLevel[scene].sceneId);
        GfxPrint_SetColor(printer, rgb.r, rgb.g, rgb.b, 255);
        GfxPrint_Printf(printer, "%s", sLevel[scene].name);
    }

    sTimer += DEG_TO_BINANG(1.76f);
}

void Select_PrintLoadingMessage(MapSelectState* this, GfxPrint* printer) {
    s32 randomMsg;

    GfxPrint_SetPos(printer, 10, 15);
    GfxPrint_SetColor(printer, 255, 255, 255, 255);
    randomMsg = Rand_ZeroOne() * ARRAY_COUNT(sLoadingMessages);
    GfxPrint_Printf(printer, "%s", sLoadingMessages[randomMsg]);
}

void Select_PrintSettings(MapSelectState* this, GfxPrint* printer) {
    s32 form = GET_PLAYER_FORM;
    u16 cs = gSaveContext.save.cutsceneIndex;
    u16 time = gSaveContext.save.time;
    s32 hour = (s32)TIME_TO_HOURS_F(time);
    s32 minute = (s32)TIME_TO_MINUTES_F(time) % 60;
    Level* level = &sLevel[this->currentScene];
    Color_RGB8 rgb;

    // Setup (Z/R)
    Select_SetupColor(printer, SETTER);
    GfxPrint_SetPos(printer, 4, 25);
    GfxPrint_Printf(printer, "Setup (Z/R):  ");
    GfxPrint_SetColor(printer, 255, 165, 75, 255);
    if (cs == 0x8000) {
        GfxPrint_Printf(printer, "Day");
    } else if (cs == 0) {
        GfxPrint_Printf(printer, "Layer 0");
    } else if (cs == 0x8800) {
        GfxPrint_Printf(printer, "Night");
    } else if (cs >= 0xFFF0) {
        GfxPrint_Printf(printer, "Cutscene %d", cs - 0xFFF0);
    } else {
        GfxPrint_Printf(printer, "%04X", cs);
    }

    // Form (B)
    Select_SetupColor(printer, SETTER);
    GfxPrint_SetPos(printer, 4, 26);
    GfxPrint_Printf(printer, "Form (B):     ");
    GfxPrint_SetColor(printer, 52, 155, 235, 255);
    GfxPrint_Printf(printer, "%s", (form >= 0 && form < ARRAY_COUNT(sFormNames)) ? sFormNames[form] : "???");

    // Spawn (D-LR)
    Select_SetupColor(printer, SETTER);
    GfxPrint_SetPos(printer, 4, 27);
    GfxPrint_Printf(printer, "Spawn (D-LR): ");
    GfxPrint_SetColor(printer, 125, 52, 235, 255);
    GfxPrint_Printf(printer, "%d/%d", sSpawn, level->spawnNum);

    // Day (C-LR) and time (C-UD)
    Select_SetupColor(printer, SETTER);
    GfxPrint_SetPos(printer, 24, 26);
    GfxPrint_Printf(printer, "Day (C-LR): ");
    GfxPrint_SetColor(printer, 255, 255, 55, 255);
    GfxPrint_Printf(printer, "%d", gSaveContext.save.day);

    Select_SetupColor(printer, SETTER);
    GfxPrint_SetPos(printer, 24, 27);
    GfxPrint_Printf(printer, "Time (C-UD): ");
    rgb = Select_HslToRgb((u16)(time + 0x8000) / 65535.0f, 0.45f, 0.5f);
    GfxPrint_SetColor(printer, rgb.r, rgb.g, rgb.b, 255);
    GfxPrint_Printf(printer, "%02d:%02d", hour, minute);

    gSaveContext.skyboxTime = time;
}

static void Select_Rectangle(Gfx** gfxP, f32 x, f32 y, f32 w, f32 h, Color_RGB8 rgb) {
    Gfx* gfx = *gfxP;

    x *= 16.0f;
    y *= 16.0f;
    w *= 16.0f;
    h *= 16.0f;
    gDPPipeSync(gfx++);
    gDPSetOtherMode(gfx++,
                    G_AD_DISABLE | G_CD_DISABLE | G_CK_NONE | G_TC_FILT | G_TL_TILE | G_TD_CLAMP | G_TP_NONE |
                        G_CYC_1CYCLE | G_PM_NPRIMITIVE,
                    G_AC_NONE | G_ZS_PRIM | G_RM_OPA_SURF | G_RM_OPA_SURF2);
    gDPSetCombineMode(gfx++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
    gDPSetPrimColor(gfx++, 0, 0, rgb.r, rgb.g, rgb.b, 0xFF);
    gSPTextureRectangle(gfx++, ((s32)(x) << 1), ((s32)(y) << 1), ((s32)(x + w) << 1), ((s32)(y + h) << 1),
                        G_TX_RENDERTILE, 0, 0, 0, 0);
    gDPPipeSync(gfx++);

    *gfxP = gfx;
}

void Select_DrawMenu(MapSelectState* this) {
    GraphicsContext* gfxCtx = this->state.gfxCtx;
    GfxPrint* printer;

    OPEN_DISPS(gfxCtx);

    Gfx_SetupDL28_Opa(gfxCtx);

    Select_Rectangle(&POLY_OPA_DISP, 3.35f, 0, 0.12f, 28, Select_HslToRgb(0.0f, 0.0f, 0.7f));

    Select_Rectangle(&POLY_OPA_DISP, 0, 24.5f, 48, 4, Select_HslToRgb(0.0f, 0.0f, 0.08f));
    Select_Rectangle(&POLY_OPA_DISP, 0, 24.5f, 48, 0.08f, Select_HslToRgb(0.0f, 0.0f, 0.7f));
    Select_Rectangle(&POLY_OPA_DISP, 0, 24.5f + 4.0f, 48, 0.08f, Select_HslToRgb(0.0f, 0.0f, 0.7f));

    Select_Rectangle(&POLY_OPA_DISP, 0, 0, 48, 3.5f, Select_HslToRgb(0.0f, 0.0f, 0.08f));
    Select_Rectangle(&POLY_OPA_DISP, 0, 3.5f, 48, 0.08f, Select_HslToRgb(0.0f, 0.0f, 0.7f));

    Gfx_SetupDL28_Opa(gfxCtx);

    printer = alloca(sizeof(GfxPrint));
    GfxPrint_Init(printer);
    GfxPrint_Open(printer, POLY_OPA_DISP);
    Select_PrintMenu(this, printer);
    Select_PrintSettings(this, printer);
    POLY_OPA_DISP = GfxPrint_Close(printer);
    GfxPrint_Destroy(printer);

    CLOSE_DISPS(gfxCtx);
}

void Select_DrawLoadingScreen(MapSelectState* this) {
    GraphicsContext* gfxCtx = this->state.gfxCtx;
    GfxPrint printer;

    OPEN_DISPS(gfxCtx);

    Gfx_SetupDL28_Opa(gfxCtx);

    GfxPrint_Init(&printer);
    GfxPrint_Open(&printer, POLY_OPA_DISP);
    Select_PrintLoadingMessage(this, &printer);
    POLY_OPA_DISP = GfxPrint_Close(&printer);
    GfxPrint_Destroy(&printer);

    CLOSE_DISPS(gfxCtx);
}

void Select_Draw(MapSelectState* this) {
    GraphicsContext* gfxCtx = this->state.gfxCtx;

    func_8012CF0C(gfxCtx, true, true, 0, 0, 0);

    SET_FULLSCREEN_VIEWPORT(&this->view);
    View_Apply(&this->view, VIEW_ALL);

    if (!this->state.running) {
        Select_DrawLoadingScreen(this);
    } else {
        Select_DrawMenu(this);
    }
}

void Select_Main(GameState* thisx) {
    MapSelectState* this = (MapSelectState*)thisx;

    Select_UpdateMenu(this);
    Select_Draw(this);
}

/* ---------------------------------------------------------------------------------------------- */

static char* Select_FindName(u8 sceneId) {
    char* s = sNames;

    if (s == NULL) {
        return NULL;
    }

    while ((u8)s[0] != 0xFF) {
        if ((u8)s[0] == sceneId) {
            return s + 1;
        }
        s += 1 + strlen(s + 1) + 1;
    }

    return NULL;
}

static void Select_BuildLevels(MapSelectState* this) {
    u32 size = __z64_level_table[1];
    s32 i;
    s32 j;
    s32 n = 0;

    // scene names, written by z64rom from the rom/scene folder names
    sNames = NULL;
    if (size != 0) {
        sNames = THA_AllocTailAlign16(&this->state.tha, size);
        DmaMgr_SendRequest0(sNames, __z64_level_table[0], size);
    }

    sLevel = THA_AllocTailAlign16(&this->state.tha, sizeof(Level) * ENTR_SCENE_MAX);

    for (i = 0; i < ENTR_SCENE_MAX; i++) {
        SceneEntranceTableEntry* entry = &sSceneEntranceTable[i];
        EntranceTableEntry* spawn0;
        Level* level;
        s32 sceneId;

        if ((entry->table == NULL) || (entry->tableCount == 0) || (entry->table[0] == NULL)) {
            continue;
        }

        spawn0 = entry->table[0];
        sceneId = ABS_ALT(spawn0->sceneId);

        level = &sLevel[n++];
        level->entrance = (i & 0x7F) << 9;
        level->sceneId = sceneId;
        level->spawnNum = entry->tableCount;
        level->name = Select_FindName(sceneId);
        if (level->name == NULL) {
            level->name = (entry->name != NULL) ? entry->name : "**Null**";
        }
    }

    // sort by scene ID (insertion sort, < 0x6E entries)
    for (i = 1; i < n; i++) {
        Level tmp = sLevel[i];

        for (j = i - 1; (j >= 0) && (sLevel[j].sceneId > tmp.sceneId); j--) {
            sLevel[j + 1] = sLevel[j];
        }
        sLevel[j + 1] = tmp;
    }

    this->count = n;
}

void MapSelect_Destroy(GameState* thisx) {
    ShrinkWindow_Destroy();
}

void MapSelect_Init(GameState* thisx) {
    MapSelectState* this = (MapSelectState*)thisx;
    s32 i;

    this->state.main = Select_Main;
    this->state.destroy = MapSelect_Destroy;

    Select_BuildLevels(this);

    this->scenes = NULL;
    this->topDisplayedScene = 0;
    this->currentScene = 0;
    for (i = 0; i < ARRAY_COUNT(this->pageDownStops); i++) {
        this->pageDownStops[i] = (this->count * i) / ARRAY_COUNT(this->pageDownStops);
    }
    this->pageDownIndex = 0;
    this->opt = 0;

    ShrinkWindow_Init();
    View_Init(&this->view, this->state.gfxCtx);
    this->view.flags = (0x08 | 0x02);
    this->verticalInputAccumulator = 0;
    this->verticalInput = 0;
    this->timerUp = 0;
    this->timerDown = 0;
    this->lockUp = false;
    this->lockDown = false;
    this->unk_274 = 0;

    if ((dREG(80) >= 0) && (dREG(80) < this->count)) {
        this->currentScene = dREG(80);
        this->topDisplayedScene = dREG(81);
        this->pageDownIndex = dREG(82);
    }

    GameState_SetFramerateDivisor(&this->state, 1);
    gSaveContext.save.cutsceneIndex = 0x8000;
    gSaveContext.save.playerForm = PLAYER_FORM_HUMAN;
    gSaveContext.save.linkAge = 0;
    if ((gSaveContext.save.day < 1) || (gSaveContext.save.day > 4)) {
        gSaveContext.save.day = 1;
    }
}
