/*
 * z64rom Boot Title, Majora's Mask (ovl_title, game state 0x02 ConsoleLogo)
 *
 * The decomp's N64 logo with the z64rom template's additions:
 * - A / B skips the logo
 * - "Not enough RAM" if there is no Expansion Pak
 * - dev builds show build_info.txt (project folder) at the bottom of the screen, otherwise the
 *   debug ROM's own [Creator:] [Date:] line
 * - instant boot (z64project.toml instant_prev / DEV_SCENE_INDEX) skips the logo
 */

#include <uLib.h>
#include "z_title.h"
#include "z64shrink_window.h"
#include "z64view.h"
#include "CIC6105.h"
#include "alloca.h"
#include "overlays/gamestates/ovl_opening/z_opening.h"
#include "misc/nintendo_rogo_static/nintendo_rogo_static.h"

Asm_SymbolAlias("__z64_init", ConsoleLogo_Init);
Asm_SymbolAlias("__z64_dest", ConsoleLogo_Destroy);

size_t strlen(const char* s);

extern const char gBuildTeam[];
extern const char gBuildDate[];

#define BUILD_INFO_LINES 8

static char* sBuildInfo;
static char* sBuildMsg[BUILD_INFO_LINES];
static s32 sBuildNum;

void ConsoleLogo_UpdateCounters(ConsoleLogoState* this) {
    if (CHECK_BTN_ANY(CONTROLLER1(&this->state)->press.button, BTN_A | BTN_B)) {
        this->visibleDuration = 0;
        this->addAlpha = 12;
    }

    if ((this->coverAlpha == 0) && (this->visibleDuration != 0)) {
        this->timer--;
        this->visibleDuration--;

        if (this->timer == 0) {
            this->timer = 400;
        }
    } else {
        this->coverAlpha += this->addAlpha;

        if (this->coverAlpha <= 0) {
            this->coverAlpha = 0;
            this->addAlpha = 12;
        } else if (this->coverAlpha >= 255) {
            this->coverAlpha = 255;
            this->exit = true;
        }
    }

    this->uls = this->ult & 0x7F;
    this->ult++;
}

void ConsoleLogo_RenderView(ConsoleLogoState* this, f32 x, f32 y, f32 z) {
    View* view = &this->view;
    Vec3f eye;
    Vec3f at;
    Vec3f up;

    eye.x = x;
    eye.y = y;
    eye.z = z;
    up.x = up.z = 0.0f;
    at.x = at.y = at.z = 0.0f;
    up.y = 1.0f;
    View_SetPerspective(view, 30.0f, 10.0f, 12800.0f);
    View_LookAt(view, &eye, &at, &up);
    View_Apply(view, VIEW_ALL);
}

static void ConsoleLogo_PrintLines(Gfx** gfxP, char** lines, s32 num, s32 bottomRow, u8 r, u8 g, u8 b) {
    GfxPrint* printer;
    Gfx* gfx = *gfxP;
    s32 i;

    gfx = Gfx_SetupDL28(gfx);
    printer = alloca(sizeof(GfxPrint));
    GfxPrint_Init(printer);
    GfxPrint_Open(printer, gfx);

    for (i = 0; i < num; i++) {
        s32 x = 20 - (s32)(strlen(lines[i]) / 2);

        GfxPrint_SetColor(printer, r, g, b, 255);
        GfxPrint_SetPos(printer, (x < 0) ? 0 : x, bottomRow - num + 1 + i);
        GfxPrint_Printf(printer, "%s", lines[i]);
    }

    gfx = GfxPrint_Close(printer);
    GfxPrint_Destroy(printer);
    *gfxP = gfx;
}

void ConsoleLogo_MoreRamPlease(Gfx** gfxP) {
    static char* sLines[] = { "Not enough RAM!", "", "Expansion Pak is required." };

    ConsoleLogo_PrintLines(gfxP, sLines, 1, 21, 255, 75, 75);
    ConsoleLogo_PrintLines(gfxP, &sLines[2], 1, 23, 255, 255, 255);
}

void ConsoleLogo_Draw(GameState* thisx) {
    static s16 sTitleRotation = 0;
    static Lights1 sTitleLights = gdSPDefLights1(100, 100, 100, 255, 255, 255, 69, 69, 69);
    ConsoleLogoState* this = (ConsoleLogoState*)thisx;
    u16 y;
    u16 idx;
    Vec3f lightDir;
    Vec3f object;
    Vec3f eye;

    OPEN_DISPS(this->state.gfxCtx);

    lightDir.x = 69.0f;
    lightDir.y = 69.0f;
    lightDir.z = 69.0f;

    object.x = 0.0f;
    object.y = 0.0f;
    object.z = 0.0f;

    eye.x = -4949.148f;
    eye.y = 4002.5417f;
    eye.z = 1119.0837f;

    Hilite_DrawOpa(&object, &eye, &lightDir, this->state.gfxCtx);

    gSPSetLights1(POLY_OPA_DISP++, sTitleLights);

    ConsoleLogo_RenderView(this, 0.0f, 150.0f, 300.0f);
    Gfx_SetupDL25_Opa(this->state.gfxCtx);
    Matrix_Translate(-53.0f, -5.0f, 0.0f, MTXMODE_NEW);
    Matrix_Scale(1.0f, 1.0f, 1.0f, MTXMODE_APPLY);
    Matrix_RotateZYX(0, sTitleRotation, 0, MTXMODE_APPLY);

    gSPMatrix(POLY_OPA_DISP++, Matrix_NewMtx(this->state.gfxCtx), G_MTX_LOAD);
    gSPDisplayList(POLY_OPA_DISP++, gNintendo64LogoNDL);

    Gfx_SetupDL39_Opa(this->state.gfxCtx);

    gDPPipeSync(POLY_OPA_DISP++);
    gDPSetCycleType(POLY_OPA_DISP++, G_CYC_2CYCLE);
    gDPSetRenderMode(POLY_OPA_DISP++, G_RM_PASS, G_RM_CLD_SURF2);
    gDPSetCombineLERP(POLY_OPA_DISP++, TEXEL1, PRIMITIVE, ENV_ALPHA, TEXEL0, 0, 0, 0, TEXEL0, PRIMITIVE, ENVIRONMENT,
                      COMBINED, ENVIRONMENT, COMBINED, 0, PRIMITIVE, 0);
    gDPSetPrimColor(POLY_OPA_DISP++, 0, 0, 170, 255, 255, 255);
    gDPSetEnvColor(POLY_OPA_DISP++, 0, 0, 255, 128);
    gDPLoadMultiBlock(POLY_OPA_DISP++, gNintendo64LogoTextShineTex, 0x100, 1, G_IM_FMT_I, G_IM_SIZ_8b, 32, 32, 0,
                      G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, 5, 5, 2, 11);

    for (idx = 0, y = 94; idx < 16; idx++, y += 2) {
        gDPLoadTextureBlock(POLY_OPA_DISP++, &((u8*)gNintendo64LogoTextTex)[0x180 * idx], G_IM_FMT_I, G_IM_SIZ_8b, 192,
                            2, 0, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK,
                            G_TX_NOLOD, G_TX_NOLOD);

        gDPSetTileSize(POLY_OPA_DISP++, 1, this->uls, (this->ult & 0x7F) - idx * 4, 0, 0);
        gSPTextureRectangle(POLY_OPA_DISP++, 97 << 2, y << 2, (97 + 192) << 2, (y + 2) << 2, G_TX_RENDERTILE, 0, 0,
                            1 << 10, 1 << 10);
    }

    Environment_FillScreen(this->state.gfxCtx, 0, 0, 0, this->coverAlpha, FILL_SCREEN_XLU);

    // build_info.txt, one entry per line, fading with the logo
    if (sBuildInfo != NULL) {
        u8 col = 0xFF - this->coverAlpha;

        if (sBuildNum == 0) {
            s32 size = strlen(sBuildInfo);
            s32 i;

            sBuildMsg[sBuildNum++] = sBuildInfo;
            for (i = 1; (i < size) && (sBuildNum < BUILD_INFO_LINES); i++) {
                if (sBuildInfo[i - 1] == '\n') {
                    sBuildInfo[i - 1] = '\0';
                    sBuildMsg[sBuildNum++] = &sBuildInfo[i];
                }
            }
            for (i = 0; i < size; i++) {
                if (sBuildInfo[i] == '\r' || sBuildInfo[i] == '\n') {
                    sBuildInfo[i] = '\0';
                }
            }
        }

        if (col != 0) {
            Gfx* gfx = POLY_OPA_DISP;

            ConsoleLogo_PrintLines(&gfx, sBuildMsg, sBuildNum, 27, col, col, col);
            POLY_OPA_DISP = gfx;
        }
    }
    else {
        u8 col = 0xFF - this->coverAlpha;
        GfxPrint* printer;
        Gfx* gfx;

        if (col != 0) {
            gfx = Gfx_SetupDL28(POLY_OPA_DISP);
            printer = alloca(sizeof(GfxPrint));
            GfxPrint_Init(printer);
            GfxPrint_Open(printer, gfx);
            GfxPrint_SetColor(printer, col, col, col, 255);
            GfxPrint_SetPos(printer, 4, 26);
            GfxPrint_Printf(printer, "[Creator:%s]", gBuildTeam);
            GfxPrint_SetPos(printer, 4, 27);
            GfxPrint_Printf(printer, "[Date:%s]", gBuildDate);
            POLY_OPA_DISP = GfxPrint_Close(printer);
            GfxPrint_Destroy(printer);
        }
    }

    sTitleRotation += 300;

    CLOSE_DISPS(this->state.gfxCtx);
}

void ConsoleLogo_Main(GameState* thisx) {
    ConsoleLogoState* this = (ConsoleLogoState*)thisx;

    func_8012CF0C(this->state.gfxCtx, true, true, 0, 0, 0);

    OPEN_DISPS(this->state.gfxCtx);

    gSPSegment(POLY_OPA_DISP++, 0x01, this->staticSegment);

    if (osMemSize > 0x400000U) {
        ConsoleLogo_UpdateCounters(this);
        ConsoleLogo_Draw(&this->state);
    } else {
        Gfx* gfx = POLY_OPA_DISP;

        ConsoleLogo_MoreRamPlease(&gfx);
        POLY_OPA_DISP = gfx;
    }

#ifndef DEV_SCENE_INDEX
    if (this->exit)
#endif
    {
        gSaveContext.seqId = (u8)NA_BGM_DISABLED;
        gSaveContext.ambienceId = AMBIENCE_ID_DISABLED;
        gSaveContext.gameMode = GAMEMODE_TITLE_SCREEN;

        STOP_GAMESTATE(&this->state);
        SET_NEXT_GAMESTATE(&this->state, TitleSetup_Init, sizeof(TitleSetupState));
    }

    CLOSE_DISPS(this->state.gfxCtx);
}

void ConsoleLogo_Destroy(GameState* thisx) {
    ConsoleLogoState* this = (ConsoleLogoState*)thisx;

    Sram_InitSram(&this->state, &this->sramCtx);
    ShrinkWindow_Destroy();
    CIC6105_Noop2();
}

void ConsoleLogo_Init(GameState* thisx) {
    ConsoleLogoState* this = (ConsoleLogoState*)thisx;
    uintptr_t segmentSize = SEGMENT_ROM_SIZE(nintendo_rogo_static);

    this->staticSegment = THA_AllocTailAlign16(&this->state.tha, segmentSize);
    DmaMgr_SendRequest0(this->staticSegment, SEGMENT_ROM_START(nintendo_rogo_static), segmentSize);

    sBuildInfo = NULL;
    sBuildNum = 0;
    if (__z64_build_info[1] != 0) {
        sBuildInfo = THA_AllocTailAlign16(&this->state.tha, __z64_build_info[1]);
        DmaMgr_SendRequest0(sBuildInfo, __z64_build_info[0], __z64_build_info[1]);
    }

    GameState_SetFramerateDivisor(&this->state, 1);
    Matrix_Init(&this->state);
    ShrinkWindow_Init();
    View_Init(&this->view, this->state.gfxCtx);

    this->state.main = ConsoleLogo_Main;
    this->state.destroy = ConsoleLogo_Destroy;
    this->exit = false;

    if (!(PadMgr_GetValidControllersMask() & 1)) {
        gSaveContext.fileNum = 0xFEDC;
    } else {
        gSaveContext.fileNum = 0xFF;
    }

    gSaveContext.flashSaveAvailable = true;
    Sram_Alloc(thisx, &this->sramCtx);
    this->ult = 0;
    this->timer = 20;
    this->coverAlpha = 255;
    this->addAlpha = -12;
    this->visibleDuration = 60;
}
