#include "common.h"

extern f32 D_801CF260;
extern f32 D_801CF290;
extern f32 D_801CF294;
extern f32 func_8001EAD0(s32);
extern f32 func_8001EB64(s32);
extern s32 D_80006214(void *);
extern s32 D_801BBC2C;
extern s32 D_801C11BC(s32);
extern s32 gTitleFadeObj;
extern s32 gTitleLogoObj;
extern s32 D_801CC8AC;
extern s32 D_801CC8B0;
extern s32 D_801CC8B4;
extern s32 D_801CC8B8;
extern s32 D_801CC8BC;
extern s32 D_801CC8C0;
extern s32 gobjCreateChild(s32, void *);
extern s32 func_8000C3B0(void *);
extern s32 func_8011AAF4(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_80126A0C(s32, s32, s32);
extern s32 func_8012FE50();
extern s32 func_80130290();
extern s32 func_801302CC();
extern void pakPromptConnect(void);
extern s32 pakMsgIdle(void);
extern void pakLoadMenuInit(void);
extern s32 pakSelectedArea();
extern s32 pakBattleLoadUpdate();
extern void pakTitleLoadInit(void);
extern s32 pakTitleLoadUpdate();
extern s32 pakEditMenuUpdate();
extern s32 battleModeGetOpponentRoom();
extern s32 titleDobjAddAlpha(s32, s8);
extern s32 titleFadeOutStart();
extern s32 titlePadPressed(void);
extern u16 gExpansionPak;
extern u16 D_801BBBF4;
extern u16 D_801CFD0E;
extern u16 mainIsHiRes();
extern u8 D_80044090[];
extern u8 D_80089474[];
extern u8 D_801BBC0D;
extern u8 D_801BBF0A[];
extern u8 gTitleCursor;
extern u8 gTitleSubCursor;
extern u8 gTitleFadeState;
extern u8 D_801CC9BC[];
extern u8 D_801CC9E4[];
extern u8 D_801CC9F8[];
extern u8 D_801CCA0C[];
extern u8 D_801CCA20[];
extern u8 D_801CCA34[];
extern u8 D_801CE978[];
extern u8 D_801CE994[];
extern u8 D_801CE9B0[];
extern u8 D_801CE9CC[];
extern const u8 D_801CEAE0[];
extern const u8 D_801CEB18[];
extern const u8 D_801CEB88[];
extern const u8 D_801CEB9C[];
extern const u8 D_801CEBB4[];
extern const u8 D_801CEBC4[];
extern const u8 D_801CEBD4[];
extern const u8 D_801CEBE4[];
extern const u8 D_801CEBF4[];
extern const u8 D_801CEC04[];
extern const u8 D_801CEC14[];
extern const u8 D_801CEC34[];
extern const u8 D_801CEC6C[];
extern const u8 D_801CEC7C[];
extern const u8 D_801CEC8C[];
extern const u8 D_801CEC9C[];
extern const u8 D_801CECAC[];
extern const u8 D_801CECBC[];
extern const u8 D_801CECCC[];
extern const u8 D_801CED10[];
extern const u8 D_801CED20[];
extern const u8 D_801CED2C[];
extern const u8 D_801CED38[];
extern const u8 D_801CED44[];
extern const u8 D_801CED48[];
extern const u8 D_801CED4C[];
extern const u8 D_801CEDA4[];
extern const u8 D_801CEDB8[];
extern const u8 D_801CEDCC[];
extern const u8 D_801CEDE0[];
extern const u8 D_801CEDF4[];
extern const u8 D_801CEE08[];
extern const u8 D_801CEE0C[];
extern const u8 D_801CEE24[];
extern const u8 D_801CEE38[];
extern const u8 D_801CEE44[];
extern const u8 D_801CEE50[];
extern const u8 D_801CEE5C[];
extern const u8 D_801CEE60[];
extern const u8 D_801CEE64[];
extern const u8 D_801CEE68[];
extern const u8 D_801CEE74[];
extern const u8 D_801CEE80[];
extern const u8 D_801CEE8C[];
extern const u8 D_801CEE98[];
extern const u8 D_801CEEA4[];
extern const u8 D_801CEEA8[];
extern const u8 D_801CEEAC[];
extern const u8 D_801CEEEC[];
extern const u8 D_801CEEF8[];
extern const u8 D_801CEF04[];
extern const u8 D_801CEF10[];
extern const u8 D_801CEF1C[];
extern const u8 D_801CEF28[];
extern const u8 D_801CEF34[];
extern const u8 D_801CEF40[];
extern const u8 D_801CEF4C[];
extern const u8 D_801CEF58[];
extern const u8 D_801CEF64[];
extern const u8 D_801CEF70[];
extern const u8 D_801CEF74[];
extern const u8 D_801CEFF0[];
extern const u8 D_801CEFF4[];
extern const u8 D_801CEFF8[];
extern const u8 D_801CF008[];
extern const u8 D_801CF01C[];
extern const u8 D_801CF024[];
extern const u8 D_801CF034[];
extern const u8 D_801CF048[];
extern const u8 D_801CF050[];
extern const u8 D_801CF060[];
extern const u8 D_801CF074[];
extern const u8 D_801CF07C[];
extern const u8 D_801CF084[];
extern const u8 D_801CF110[];
extern const u8 D_801CF120[];
extern const u8 D_801CF130[];
extern const u8 D_801CF140[];
extern const u8 D_801CF150[];
extern const u8 D_801CF160[];
extern const u8 D_801CF170[];
extern const u8 D_801CF190[];
extern u8 pakLoadMenuUpdate();
#define titleShowLogo titleShowLogo__decl
extern u8 titleShowLogo[];
#define titleBottomRowFadeIn titleBottomRowFadeIn__decl
extern u8 titleBottomRowFadeIn[];
#define titleContinueAreaFadeIn titleContinueAreaFadeIn__decl
extern u8 titleContinueAreaFadeIn[];
extern void *gTitleObj;
extern void joySetRepeat(s32, s32, s32, s32);
extern void joyResetRepeat(s32);
extern void joyResetRepeatAll(void);
extern void gobjDestroy(s32);
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern void func_800179B0(s32);
extern void func_8001B204();
extern void sndPlay(s32);
extern void func_800208C4(s32);
extern void func_8012C89C(s32, s32, s32, s32);
extern void func_8012D918(s32, s32, s32, u8, s32);
extern void func_8012FFCC(s32);
extern void flagAClearAll();
extern void flagBClearAll();
extern void evtFlagClearAll();
extern void pakBattleLoadInit();
extern void pakEditMenuInit();
extern void func_80142570();
extern void dobjSetPaletteColor(void *, s32);
extern void dobjSetPaletteColors(void *, s32, s32);
extern void gobjSetLastDobjColors(u8 *, s32, s32);
extern void dobjResetPulsePhases(s32);
extern s16 dobjPulseColors(void *, s16, u8, u8, u8, u8, u8);
extern s16 dobjPulseAlpha(void *, s16, s32);
extern u8 dobjCreateSprite(s32, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void itemObjClearSaved();
extern void itemObjInit();
extern void paramInitAll();
extern void battleModeSetPlayerCreature();
extern void battleModeSetClearFlag();
extern void battleModePickOpponents();
extern void battleModeSetNextOpponent();
extern void obj081Main();
extern void obj081Idle();
extern void titleInitGwBytes17();
extern void obj057Main();
extern void titleWaitPressStart();
extern void titlePressStart();
extern void titleMenuOpen();
extern void titleSkipFadeOut(s32 arg0, s32 arg1);
extern void titleSkipSetup();
extern void titleSkipShow(s32 arg0, s32 arg1);
extern void titleSkipWaitFade();
extern void titleMenuMain();
extern void titleIdle();
extern void titleLogoPulseIn();
extern void titleLogoPulse();
extern void titleLogoIdle();
extern void titleLogoSlideUp();
extern void titleLogoPlaced(s32 arg0, s32 arg1);
extern void titleIntroPartsPulse(s32 arg0, s32 *arg1);
extern void titleBackdropScroll();
extern void titleFadeObjCover();
extern void titleDataEditPanelsIdle();
extern void titleNewGameMenuMain();
extern void titleNewGamePakWait();
extern void titleNewGameStart();
extern void titleNewGameIdle();
extern void titleContinueLoadInit();
extern void titleContinueLoadMenu();
extern void titleContinueShowArea();
extern void titleContinueEnter();
extern void titleContinueIdle(s32 arg0, s32 arg1);
extern void titleBattleMenuMain();
extern void titleCreatureMenuMain();
extern void titleCreatureLoadInit(s32 arg0, s32 arg1);
extern void titleCreatureLoadOpen();
extern void titleCreatureStart();
extern void titleCreatureIdle(s32 arg0, s32 arg1);
extern void titleDataEditOpen();
extern void titleDataEditMain(s32 arg0, s32 arg1);
extern void titleDataEditIdle();
extern void titleSoundMenuMain();
extern void titleDifficultyMenuMain();
extern void titleResolutionMenuMain();
extern void obj167Main();
extern void obj167WaitFadeIn(s32 arg0, s32 arg1);
extern void obj167LoadMenu();
extern void obj167Idle();
extern void titleStartLoopDemo();

#define D_80005E44 D_80005E44__titleTilesInit
#define D_80164F40 D_80164F40__titleTilesInit
#define D_801CC858 D_801CC858__titleTilesInit
#define resSegToAddr resSegToAddr__titleTilesInit
#define gobjSetMidProc gobjSetMidProc__titleTilesInit
#define gobjCollectDobjs gobjCollectDobjs__titleTilesInit
#define func_8001F430 func_8001F430__titleTilesInit
#define camera_create camera_create__titleTilesInit
#define titleTilesIdle titleTilesIdle__titleTilesInit
#define titleIntroPartsInit_V titleIntroPartsInit_V__titleTilesInit
typedef struct titleIntroPartsInit_V { s32 a, b, c, d; } titleIntroPartsInit_V;
extern titleIntroPartsInit_V D_80164F40;
extern void gobjSetMidProc(s32, void *);
extern s32 gobjCollectDobjs(void *);


typedef union titleTilesInit_StructGfx {
    struct { unsigned int w0, w1; } words;
    long long force_structure_alignment;
} titleTilesInit_StructGfx;
typedef struct titleTilesInit_StructInner {
    s16 unk0; u8 pad2[0x26]; titleTilesInit_StructGfx *unk28;
} titleTilesInit_StructInner;
typedef struct titleTilesInit_StructOuter {
    u8 pad[0x24]; u32 unk24; s16 unk28; u8 pad2A[6];
    titleTilesInit_StructInner *unk30;
} titleTilesInit_StructOuter;
extern s32 camera_create(u16);
extern void *func_8001F430(s32);
extern u32 resSegToAddr(s32, s32);
extern s32 D_801CC858[][5];
extern s32 D_80005E44(s32, void *);
void titleTilesIdle(s32 arg0, s32 arg1);

#define CMD(a,b) { titleTilesInit_StructGfx *g = p++; g->words.w0 = (a); g->words.w1 = (b); }
#define REV(a,b) CMD(a,b)
#define LTB(img) { CMD(0xFD100000, img); CMD(0xF5100000, 0x0709C260); CMD(0xE6000000, 0); CMD(0xF3000000, 0x077FF080); CMD(0xE7000000, 0); CMD(0xF5102000, 0x9C260); CMD(0xF2000000, 0xFC07C); }
#define TRECT(a,b) { CMD(a, b); CMD(0xE1000000, 0); CMD(0xF1000000, 0x04000400); }
void titleTilesInit(s32 arg0, titleTilesInit_StructOuter **arg1) {
    titleTilesInit_StructGfx *p;

    camera_create(0x80);
    if (D_80005E44(arg0, &D_80164F40) != 0) {
        s32 i;
        s32 j;

        gobjCollectDobjs((void *)arg0);
        (*arg1)->unk28 = 0x80;
        p = func_8001F430(0x1000);
        (*arg1)->unk30->unk28 = p;
        (*arg1)->unk30->unk0 = 0;
        (*arg1)->unk24 = 0x80000600;
        gobjSetMidProc(arg0, (void *)titleTilesIdle);
        CMD(0xE7000000, 0);
        CMD(0xE3000A01, 0);
        REV(0xE3000C00, 0x80000);
        CMD(0xD9F1FBFF, 0);
        if (mainIsHiRes()) {
            CMD(0xED000000, 0x9FC77C);
        } else {
            CMD(0xED000000, 0x4FC3BC);
        }
        CMD(0xE200001C, 0x0F0A4000);
        CMD(0xFCFFFFFF, 0xFFFCF67B);
        REV(0xD7000002, -1);
        CMD(0xE3000F00, 0);
        CMD(0xE2001E01, 0);
        CMD(0xF9000000, 1);
        REV(0xE3001201, 0x2000);
        CMD(0xE3001001, 0);
        CMD(0xE3000C00, 0);
        for (i = 0; i < 5; i++) {
            for (j = 0; j < 3; j++) {
                LTB(resSegToAddr(0x79, D_801CC858[j][i]));
                TRECT(0xE4000000 | (((((i + 1) * 64) << 2) & 0xFFF) << 12) | (((j * 32 + 0x58) << 2) & 0xFFF), ((((i * 64) << 2) & 0xFFF) << 12) | (((j * 32 + 0x38) << 2) & 0xFFF));
            }
        }
        CMD(0xD7000000, 0x80008000);
        CMD(0xDF000000, 0);
    }
}
#undef CMD
#undef REV
#undef LTB
#undef TRECT
#undef D_80005E44
#undef D_80164F40
#undef D_801CC858
#undef resSegToAddr
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef func_8001F430
#undef camera_create
#undef titleTilesIdle
#undef titleIntroPartsInit_V


void titleTilesIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj081Main obj081Main__obj081Init

extern void obj081Main();

void obj081Init(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, obj081Main);
}
#undef obj081Main

#define obj081Idle obj081Idle__obj081Main

typedef struct obj081Main_Struct {
    u8 pad[0x90];
    f32 unk90;
} obj081Main_Struct;

extern void obj081Idle();

void obj081Main(obj081Main_Struct *arg0, s32 arg1) {
    arg0->unk90 = 150.0f;
    func_8001B204(1, 0x7D0, 0x50, D_801CE978);
    func_8001B204(2, 0x7D0, 0x5A, D_801CE994);
    func_8001B204(3, 0x7D0, 0x64, D_801CE9B0);
    func_8001B204(4, 0x7D0, 0x6E, D_801CE9CC);
    gobjSetMidProc((s32)arg0, obj081Idle);
}
#undef obj081Idle


void obj081Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct titleDobjChainSetAlpha_Struct {
    u8 pad[0x10];
    struct titleDobjChainSetAlpha_Struct *unk10;
    u8 pad2[0x1C];
    u8 *unk30;
} titleDobjChainSetAlpha_Struct;

void titleDobjChainSetAlpha(arg0, arg1, arg2)
s32 arg0;
s8 arg1;
s32 arg2;
{
    titleDobjChainSetAlpha_Struct *p;
    u8 i;
    s32 n;

    p = (titleDobjChainSetAlpha_Struct *)arg0;
    i = 0;
    n = *(u32 *)&arg2 & 0xFF;
    for (; i < n; ) {
        i++;
        p->unk30[0xB] = arg1;
        p = p->unk10;
    }
}


typedef struct titleDobjAddAlpha_StructInner {
    u8 pad[0xB];
    u8 unkB;
} titleDobjAddAlpha_StructInner;

typedef struct titleDobjAddAlpha_StructOuter {
    u8 pad[0x30];
    titleDobjAddAlpha_StructInner *unk30;
} titleDobjAddAlpha_StructOuter;

s32 titleDobjAddAlpha(s32 arg0, s8 arg1) {
    s16 var_v1;
    s32 ret;

    var_v1 = ((titleDobjAddAlpha_StructOuter *)arg0)->unk30->unkB;
    var_v1 += arg1;
    if (var_v1 < 0) {
        var_v1 = 0;
        ret = 1;
    } else if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
        ret = 1;
    } else {
        ret = 0;
    }
    ((titleDobjAddAlpha_StructOuter *)arg0)->unk30->unkB = var_v1;
    return ret;
}

#define titleDobjAddAlpha titleDobjAddAlpha__titleDobjChainAddAlpha
s32 titleDobjAddAlpha(s32, s8);

#undef titleDobjAddAlpha
#define titleDobjAddAlpha titleDobjAddAlpha__titleDobjChainAddAlpha_9118d503

s32 titleDobjAddAlpha(s32, s8);

u8 titleDobjChainAddAlpha(void *arg0, u8 arg1, s8 arg2) {
    u8 i;
    u8 ret;
    s32 count;
    void *p;

    count = arg1;
    p = arg0;
    i = 0;
    if (count > 0) {
        do {
            ret = titleDobjAddAlpha((s32)p, arg2);
            i++;
            p = ((void **)p)[4];
        } while (i < count);
    }
    return ret;
}
#undef titleDobjAddAlpha
#define titleDobjAddAlpha titleDobjAddAlpha__titleDobjChainAddAlpha
#undef titleDobjAddAlpha

#define gobjSetMidProc gobjSetMidProc__titleLogoStartPulse
#define titleLogoPulseIn titleLogoPulseIn__titleLogoStartPulse
extern void gobjSetMidProc(s32, void *);

typedef struct titleLogoStartPulse_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} titleLogoStartPulse_Struct;

extern void titleLogoPulseIn();

s32 titleLogoStartPulse(void) {
    if (gTitleLogoObj != 0) {
        dobjResetPulsePhases(0x1800);
        ((titleLogoStartPulse_Struct *) gTitleLogoObj)->unk3C = 0;
        gobjSetMidProc(gTitleLogoObj, titleLogoPulseIn);
        return 1;
    }
    return 0;
}
#undef gobjSetMidProc
#undef titleLogoPulseIn


struct titleFadeOutStart_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

extern struct titleFadeOutStart_Struct D_801CC9D0;
s32 func_8012C4D0(s32, struct titleFadeOutStart_Struct, s32);

s32 titleFadeOutStart(arg0)
s8 arg0;
{
    if (gTitleFadeObj == 0) {
        gTitleFadeObj = func_8012C4D0(D_801BBC2C, D_801CC9D0, 3);
        if (gTitleFadeObj != 0) {
            ((s8 *)gTitleFadeObj)[0x90] = arg0;
            return 1;
        }
    }
    return 0;
}

#define titleFadeObjClear titleFadeObjClear__titleFadeInStart
struct titleFadeObjClear_Struct {
    u8 pad[0x90];
    s8 unk90;
};
void titleFadeObjClear(struct titleFadeObjClear_Struct *arg0, s32 *arg1);

s32 titleFadeInStart(s8 arg0) {
    if (gTitleFadeObj != 0) {
        ((struct titleFadeObjClear_Struct *)gTitleFadeObj)->unk90 = arg0;
        gobjSetMidProc(gTitleFadeObj, (void *)titleFadeObjClear);
        return 1;
    }
    return 0;
}
#undef titleFadeObjClear

#define gobjDestroy gobjDestroy__titleDestroy
extern s32 gobjDestroy(s32);


s32 titleDestroy(void) {
    s32 b;

    if ((s32)gTitleObj != 0) {
        b = gTitleFadeObj;
        if (b != 0) {
            gobjDestroy(b);
        }
        gobjDestroy((s32)gTitleObj);
        return 1;
    }
    return 0;
}
#undef gobjDestroy

typedef struct titleNewGameStart_Struct {
    u8 pad[0x2];
    u16 unk2;
    u16 unk4;
    u8 pad2[0x4];
    u16 unkA;
    u16 unkC;
    u8 pad3[0x3A2 - 0xE];
    u16 unk3A2;
    u8 pad4[0xEF2 - 0x3A4];
    u16 unkEF2;
} titleNewGameStart_Struct;
extern titleNewGameStart_Struct D_801BBBF0;

typedef struct titleInitGwBytes17_Struct {
    u8 pad[0x17];
    s8 unk17;
    s8 unk18;
    s8 unk19;
    s8 unk1A;
    u8 unk1B;
    u8 unk1C;
} titleInitGwBytes17_Struct;

void titleInitGwBytes17(void) {
    titleInitGwBytes17_Struct *p = (titleInitGwBytes17_Struct *)&D_801BBBF0;

    p->unk17 = 0;
    p->unk18 = 1;
    p->unk1A = 0;
    p->unk19 = 1;
    p->unk1B = 1;
    p->unk1C = 1;
}

s32 titlePadPressed(void) {
    return *(u16 *)(D_80089474 + 4);
}



u16 titleStickPressed(void) {
    return *(u16 *)(D_80089474 + 0xC);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEAE0. */
const u8 D_801CEAE0[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/titlescreen.c";

#define obj057Main obj057Main__obj057Init

extern void obj057Main();

typedef struct obj057Init_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} obj057Init_Struct;

#undef obj057Main
#define D_801BBBF0 D_801BBBF0__obj057Init_e68f2e7c
#define gobjSetMidProc gobjSetMidProc__obj057Init_e68f2e7c
#define camera_create camera_create__obj057Init_e68f2e7c
#define titleFadeInStart titleFadeInStart__obj057Init_e68f2e7c
#define titleInitGwBytes17_Struct titleInitGwBytes17_Struct__obj057Init_e68f2e7c
#define obj057Init_Struct obj057Init_Struct__obj057Init_e68f2e7c
#define obj057Main obj057Main__obj057Init_e68f2e7c
#define titleNewGameStart_Struct titleNewGameStart_Struct__obj057Init_e68f2e7c
typedef struct titleNewGameStart_Struct {
    u8 pad[0x2];
    u16 unk2;
    u16 unk4;
    u8 pad2[0x4];
    u16 unkA;
    u16 unkC;
    u8 pad3[0x3A2 - 0xE];
    u16 unk3A2;
    u8 pad4[0xEF2 - 0x3A4];
    u16 unkEF2;
} titleNewGameStart_Struct;
extern titleNewGameStart_Struct D_801BBBF0;
extern void gobjSetMidProc(s32, void *);
extern s32 camera_create(u16);
s32 titleFadeInStart(s8 arg0);
typedef struct titleInitGwBytes17_Struct {
    u8 pad[0x17];
    s8 unk17;
    s8 unk18;
    s8 unk19;
    s8 unk1A;
    u8 unk1B;
    u8 unk1C;
} titleInitGwBytes17_Struct;
extern void obj057Main();

typedef struct obj057Init_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} obj057Init_Struct;

void obj057Init(void *arg0, s32 arg1) {
    f32 temp;
    f32 t;
    f32 z;
    titleInitGwBytes17_Struct *flags;
    f32 sp5C;
    f32 v;

    v = func_8001EAD0(0x266);
    temp = func_8001EB64(0x266);
    gTitleObj = arg0;
    sp5C = v / temp;
    D_801C11BC(0x64);
    if (gTitleFadeState == 2) {
        camera_create(0x100);
        gTitleLogoObj = gobjCreateChild((s32)arg0, D_801CC9BC);
        D_801CC8AC = gobjCreateChild((s32)arg0, D_801CC9E4);
        D_801CC8B0 = gobjCreateChild((s32)arg0, D_801CCA0C);
        t = 10.0f;
        z = 0.0f;
        v = (t < 0.0f) ? -t : t;
        func_8011AAF4(D_801CEAE0, 0x205, (s32)arg0, 0, 1, 3.0f, t, z, 2.0f, 3.0f, z, v * sp5C + z, 2.0f, z, 30.0f, -1, 0xFFFFFFFF);
        titleFadeInStart(-3);
        ((obj057Init_Struct *)arg0)->unk3C = 0;
        flags = (titleInitGwBytes17_Struct *)&D_801BBBF0;
        flags->unk17 = 0;
        flags->unk18 = 1;
        flags->unk19 = 1;
        flags->unk1A = 0;
        flags->unk1B = 1;
        flags->unk1C = 1;
        joySetRepeat(0x0C000C0C, 0xA, 2, 0);
        func_800208C4(0x87);
        gobjSetMidProc((s32)arg0, obj057Main);
    }
}
#undef D_801BBBF0
#undef gobjSetMidProc
#undef camera_create
#undef titleFadeInStart
#undef titleInitGwBytes17_Struct
#undef obj057Init_Struct
#undef obj057Main
#undef titleNewGameStart_Struct
/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEAE0. */
const u8 D_801CEB18[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/titlescreen.c";

#define obj057Main obj057Main__obj057Init
#undef obj057Main

#define titleFadeOutStart titleFadeOutStart__obj057Main
#define titlePadPressed titlePadPressed__obj057Main
#define titleSkipFadeOut titleSkipFadeOut__obj057Main
s32 titlePadPressed(void);
extern s32 titleFadeOutStart();

typedef struct obj057Main_StructB {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    u8 pad2[4];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj057Main_StructB;
typedef struct obj057Main_StructA {
    u8 pad[0x2C];
    obj057Main_StructB *unk2C;
} obj057Main_StructA;
typedef struct obj057Main_StructP {
    u8 pad[0x3C];
    u16 unk3C;
} obj057Main_StructP;
extern obj057Main_StructA *D_801BBCD8;
void titleSkipFadeOut(s32 arg0, s32 arg1);

#undef titleFadeOutStart
#undef titlePadPressed
#undef titleShowLogo
#undef titleSkipFadeOut
#define D_801BBCD8 D_801BBCD8__obj057Main_e1b5f387
#define titleFadeOutStart titleFadeOutStart__obj057Main_e1b5f387
#define obj057Main_StructA obj057Main_StructA__obj057Main_e1b5f387
#define obj057Main_StructB obj057Main_StructB__obj057Main_e1b5f387
#define obj057Main_StructP obj057Main_StructP__obj057Main_e1b5f387
#define titleShowLogo titleShowLogo__obj057Main_e1b5f387
extern s32 titleFadeOutStart();

typedef struct obj057Main_StructB {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    u8 pad2[4];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj057Main_StructB;
typedef struct obj057Main_StructA {
    u8 pad[0x2C];
    obj057Main_StructB *unk2C;
} obj057Main_StructA;
typedef struct obj057Main_StructP {
    u8 pad[0x3C];
    u16 unk3C;
} obj057Main_StructP;
extern obj057Main_StructA *D_801BBCD8;
extern u8 titleShowLogo[];

#undef D_801BBCD8
#undef titleFadeOutStart
#undef obj057Main_StructA
#undef obj057Main_StructB
#undef obj057Main_StructP
#undef titleShowLogo
#define D_801BBCD8 D_801BBCD8__obj057Main_baceedd1
#define gobjSetMidProc gobjSetMidProc__obj057Main_baceedd1
#define titleFadeOutStart titleFadeOutStart__obj057Main_baceedd1
#define obj057Main_StructA obj057Main_StructA__obj057Main_baceedd1
#define obj057Main_StructB obj057Main_StructB__obj057Main_baceedd1
#define obj057Main_StructP obj057Main_StructP__obj057Main_baceedd1
#define titleShowLogo titleShowLogo__obj057Main_baceedd1
extern void gobjSetMidProc(s32, void *);
s32 titleFadeOutStart();
void titleShowLogo(s32 arg0, s32 arg1);


typedef struct obj057Main_StructB {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    u8 pad2[4];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj057Main_StructB;
typedef struct obj057Main_StructA {
    u8 pad[0x2C];
    obj057Main_StructB *unk2C;
} obj057Main_StructA;
typedef struct obj057Main_StructP {
    u8 pad[0x3C];
    u16 unk3C;
} obj057Main_StructP;
extern obj057Main_StructA *D_801BBCD8;

void obj057Main(obj057Main_StructP *arg0, s32 arg1) {
    if (titlePadPressed() & 0xB000) {
        gobjSetMidProc((s32)arg0, (void *)titleSkipFadeOut);
    }
    func_8011AAF4(D_801CEB18, 0x219, (s32)arg0, 0, 1, 3.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk44 + (0.05f), 3.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44 + (0.05f), 0.0f, 30.0f, -1, -1);
    arg0->unk3C++;
    if (arg0->unk3C == 0x1C2) {
        titleFadeOutStart(3);
    }
    if (gTitleFadeState == 2) {
        gobjSetMidProc((s32)arg0, (void *)titleShowLogo);
    }
}
#undef D_801BBCD8
#undef gobjSetMidProc
#undef titleFadeOutStart
#undef obj057Main_StructA
#undef obj057Main_StructB
#undef obj057Main_StructP
#undef titleShowLogo
#define D_801BBCD8 D_801BBCD8__obj057Main_e1b5f387
#define titleFadeOutStart titleFadeOutStart__obj057Main_e1b5f387
#define obj057Main_StructA obj057Main_StructA__obj057Main_e1b5f387
#define obj057Main_StructB obj057Main_StructB__obj057Main_e1b5f387
#define obj057Main_StructP obj057Main_StructP__obj057Main_e1b5f387
#define titleShowLogo titleShowLogo__obj057Main_e1b5f387
#undef D_801BBCD8
#undef titleFadeOutStart
#undef obj057Main_StructA
#undef obj057Main_StructB
#undef obj057Main_StructP
#undef titleShowLogo
#define titleFadeOutStart titleFadeOutStart__obj057Main
#define titlePadPressed titlePadPressed__obj057Main
#define titleShowLogo titleShowLogo__decl
#define titleSkipFadeOut titleSkipFadeOut__obj057Main
#undef titleFadeOutStart
#undef titlePadPressed
#undef titleSkipFadeOut

#undef titleShowLogo
#define D_801CEB50 D_801CEB50__titleShowLogo
#define gobjDestroy gobjDestroy__titleShowLogo
#define gobjSetMidProc gobjSetMidProc__titleShowLogo
#define titleLogoStartPulse titleLogoStartPulse__titleShowLogo
#define titleFadeInStart titleFadeInStart__titleShowLogo
#define titleWaitFadeIn titleWaitFadeIn__titleShowLogo
#define titleWaitFadeIn_Struct titleWaitFadeIn_Struct__titleShowLogo
extern void gobjDestroy(void *);
extern void gobjSetMidProc(s32, void *);
s32 titleLogoStartPulse(void);
s32 titleFadeInStart(s8 arg0);
typedef struct titleWaitFadeIn_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} titleWaitFadeIn_Struct;
void titleWaitFadeIn(titleWaitFadeIn_Struct *arg0, s32 arg1);

extern u8 D_801CEB50[];

#undef gobjDestroy
#undef gobjSetMidProc
#undef titleLogoStartPulse
#undef titleFadeInStart
#undef titleWaitFadeIn
#undef titleWaitFadeIn_Struct
#define gobjDestroy gobjDestroy__titleShowLogo_988c4afa
#define gobjSetMidProc gobjSetMidProc__titleShowLogo_988c4afa
#define titleLogoStartPulse titleLogoStartPulse__titleShowLogo_988c4afa
#define titleFadeInStart titleFadeInStart__titleShowLogo_988c4afa
#define titleWaitFadeIn titleWaitFadeIn__titleShowLogo_988c4afa
#define titleWaitFadeIn_Struct titleWaitFadeIn_Struct__titleShowLogo_988c4afa
extern void gobjDestroy(void *);
extern void gobjSetMidProc(s32, void *);
s32 titleLogoStartPulse(void);
s32 titleFadeInStart(s8 arg0);
typedef struct titleWaitFadeIn_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} titleWaitFadeIn_Struct;
void titleWaitFadeIn(titleWaitFadeIn_Struct *arg0, s32 arg1);

void titleShowLogo(s32 arg0, s32 arg1) {
    if (titlePadPressed() & 0xB000) {
        gobjSetMidProc(arg0, titleSkipFadeOut);
    }
    gobjDestroy(D_801CC8AC);
    gobjDestroy(D_801CC8B0);
    D_801CC8AC = 0;
    D_801CC8B0 = 0;
    func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/titlescreen.c", 0x22B, arg0, 0, 1, 3.0f, 0.0f, 120.0f, -22.0f, 3.0f, 0.0f, 42.5f, 0.0f, 0.0f, 30.0f, -1, -1);
    D_801CC8B4 = gobjCreateChild(arg0, D_801CC9F8);
    D_801CC8B8 = gobjCreateChild(arg0, D_801CCA20);
    titleFadeInStart(-3);
    titleLogoStartPulse();
    gobjSetMidProc(arg0, titleWaitFadeIn);
}
#undef gobjDestroy
#undef gobjSetMidProc
#undef titleLogoStartPulse
#undef titleFadeInStart
#undef titleWaitFadeIn
#undef titleWaitFadeIn_Struct
#define gobjDestroy gobjDestroy__titleShowLogo
#define gobjSetMidProc gobjSetMidProc__titleShowLogo
#define titleLogoStartPulse titleLogoStartPulse__titleShowLogo
#define titleFadeInStart titleFadeInStart__titleShowLogo
#define titleWaitFadeIn titleWaitFadeIn__titleShowLogo
#define titleWaitFadeIn_Struct titleWaitFadeIn_Struct__titleShowLogo
#undef D_801CEB50
#undef gobjDestroy
#undef gobjSetMidProc
#undef titleLogoStartPulse
#undef titleFadeInStart
#undef titleWaitFadeIn
#undef titleWaitFadeIn_Struct
#define titleShowLogo titleShowLogo__decl

#define gobjSetMidProc gobjSetMidProc__titleWaitFadeIn
#define titlePadPressed titlePadPressed__titleWaitFadeIn
#define titleWaitPressStart titleWaitPressStart__titleWaitFadeIn
#define titleSkipFadeOut titleSkipFadeOut__titleWaitFadeIn

typedef struct titleWaitFadeIn_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} titleWaitFadeIn_Struct;

extern s32 titlePadPressed();
extern void gobjSetMidProc(void *, void *);
extern void titleWaitPressStart();
extern void titleSkipFadeOut();

void titleWaitFadeIn(titleWaitFadeIn_Struct *arg0, s32 arg1) {
    if (titlePadPressed() & 0xB000) {
        gobjSetMidProc(arg0, titleSkipFadeOut);
    }
    if (gTitleFadeState == 0) {
        arg0->unk3C = 0x30;
        gobjSetMidProc(arg0, titleWaitPressStart);
    }
}
#undef gobjSetMidProc
#undef titlePadPressed
#undef titleWaitPressStart
#undef titleSkipFadeOut

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEB88[0x14] =
    "PRESS START BUTTON\000";

#define titlePressStart titlePressStart__titleWaitPressStart
#define titleSkipFadeOut titleSkipFadeOut__titleWaitPressStart

typedef struct titleWaitPressStart_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} titleWaitPressStart_Struct;

extern void titlePressStart();
extern void titleSkipFadeOut();

void titleWaitPressStart(titleWaitPressStart_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (titlePadPressed() & 0xB000) {
        gobjSetMidProc((s32) arg0, titleSkipFadeOut);
    }
    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg0->unk3C = 0x384;
        func_8001B204(0, 0x7D0, 0xA2, D_801CEB88);
        gobjSetMidProc((s32) arg0, titlePressStart);
    }
}
#undef titlePressStart
#undef titleSkipFadeOut

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEB9C[0x18] =
    "%fPRESS START BUTTON\000\000\000";

#define gobjSetMidProc gobjSetMidProc__titlePressStart
#define titlePadPressed titlePadPressed__titlePressStart
#define titleMenuOpen titleMenuOpen__titlePressStart
#define titleIdle titleIdle__titlePressStart
#define titleStartLoopDemo titleStartLoopDemo__titlePressStart
extern void gobjSetMidProc(s32, void *);
extern s32 titlePadPressed();

extern void titleStartLoopDemo();
extern void titleMenuOpen();
extern void titleIdle();

struct titlePressStart_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void titlePressStart(struct titlePressStart_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (titlePadPressed() & 0xB000) {
        func_8001B204(0, 0x7D0, 0xA2, D_801CEB9C, 4);
        gobjSetMidProc(gTitleLogoObj, (void *) titleLogoSlideUp);
        gobjSetMidProc((s32) arg0, (void *) titleMenuOpen);
        arg0->unk3C = 0x1E;
    }
    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        sndPlay(8);
        titleStartLoopDemo();
        gobjSetMidProc((s32) arg0, (void *) titleIdle);
    }
}
#undef gobjSetMidProc
#undef titlePadPressed
#undef titleMenuOpen
#undef titleIdle
#undef titleStartLoopDemo



/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEBB4[0x10] =
    "\241\374           \000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEBC4[0x10] =
    " NEW GAME   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEBD4[0x10] =
    " CONTINUE   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEBE4[0x10] =
    " BATTLE MODE\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEBF4[0x10] =
    " SOUND      \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC04[0x10] =
    " RESOLUTION \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC14[0x20] =
    "%p RESOLUTION \000\000"
    " DEBUG MODE \000\000\000";

typedef struct titleMenuOpen_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} titleMenuOpen_Struct;

void titleMenuOpen(titleMenuOpen_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        arg0->unk3C = 0x384;
        func_8001B204(0, 0x7D0, (s16) ((gTitleCursor * 0xA) + 0x76), D_801CEBB4);
        func_8001B204(1, 0x7D0, 0x76, D_801CEBC4);
        func_8001B204(2, 0x7D0, 0x80, D_801CEBD4);
        func_8001B204(3, 0x7D0, 0x8A, D_801CEBE4);
        func_8001B204(4, 0x7D0, 0x94, D_801CEBF4);
        if (gExpansionPak == 1) {
            func_8001B204(5, 0x7D0, 0x9E, D_801CEC04);
        } else {
            func_8001B204(5, 0x7D0, 0x9E, D_801CEC14, 6);
        }
        gobjSetMidProc((s32) arg0, titleMenuMain);
    }
}

#define gobjSetMidProc gobjSetMidProc__titleSkipFadeOut
#define titleFadeOutStart titleFadeOutStart__titleSkipFadeOut
#define titleWaitPressStart titleWaitPressStart__titleSkipFadeOut
#define titleSkipSetup titleSkipSetup__titleSkipFadeOut
#define titleFadeObjCover titleFadeObjCover__titleSkipFadeOut

extern void gobjSetMidProc(s32, void *);
extern s32 titleFadeOutStart();
extern void titleWaitPressStart();
extern void titleFadeObjCover();

extern void titleSkipSetup();

typedef struct titleSkipFadeOut_Struct {
    u8 pad[0x90];
    s8 unk90;
} titleSkipFadeOut_Struct;

void titleSkipFadeOut(s32 arg0, s32 arg1) {
    if (gTitleFadeObj == 0) {
        titleFadeOutStart(0x64);
    } else {
        ((titleSkipFadeOut_Struct *) gTitleFadeObj)->unk90 = 0x64;
        gobjSetMidProc(gTitleFadeObj, (void *) titleFadeObjCover);
    }
    gobjSetMidProc(arg0, (void *) titleSkipSetup);
}
#undef gobjSetMidProc
#undef titleFadeOutStart
#undef titleWaitPressStart
#undef titleSkipSetup
#undef titleFadeObjCover


/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC34[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/titlescreen.c";

void titleSkipSetup(s32 arg0, s32 arg1) {
    if (gTitleFadeState == 2) {
        func_8011AAF4(D_801CEC34, 0x280, arg0, 0, 1, 3.0f, 0.0f, 120.0f, -22.0f, 3.0f, 0.0f, 42.5f, 0.0f, 0.0f, 30.0f, -1, -1);
        if (D_801CC8B4 == 0) {
            D_801CC8B4 = gobjCreateChild(arg0, D_801CC9F8);
        }
        if (D_801CC8B8 == 0) {
            D_801CC8B8 = gobjCreateChild(arg0, D_801CCA20);
        }
        if (D_801CC8AC != 0) {
            gobjDestroy(D_801CC8AC);
        }
        if (D_801CC8B0 != 0) {
            gobjDestroy(D_801CC8B0);
        }
        gobjSetMidProc(arg0, titleSkipShow);
    }
}


extern s32 D_801CFD08;
extern s16 D_801CC8D0;
extern void titleSkipMenuDraw();
extern void titleLogoPlace();

void titleSkipShow(s32 arg0, s32 arg1) {
    gobjSetMidProc(gTitleLogoObj, &titleLogoPlace);
    titleDobjChainSetAlpha(D_801CFD08, -1, 5);
    titleFadeInStart(-0x64);
    D_801CC8D0 = 0;
    gobjSetMidProc(arg0, &titleSkipMenuDraw);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC6C[0x10] =
    "\241\374           \000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC7C[0x10] =
    " NEW GAME   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC8C[0x10] =
    " CONTINUE   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEC9C[0x10] =
    " BATTLE MODE\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CECAC[0x10] =
    " SOUND      \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CECBC[0x10] =
    " RESOLUTION \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CECCC[0x20] =
    "%p RESOLUTION \000\000"
    " DEBUG MODE \000\000\000";

#define titleSkipWaitFade titleSkipWaitFade__titleSkipMenuDraw
extern s16 D_801CC8D0;

void titleSkipWaitFade();

void titleSkipMenuDraw(s32 arg0, s32 arg1) {
    u16 *p = (u16 *)&D_801CC8D0;

    *p = *p + 1;
    if (*p >= 0x1E) {
        func_8001B204(0, 0x7D0, (s16) ((gTitleCursor * 0xA) + 0x76), D_801CEC6C);
        func_8001B204(1, 0x7D0, 0x76, D_801CEC7C);
        func_8001B204(2, 0x7D0, 0x80, D_801CEC8C);
        func_8001B204(3, 0x7D0, 0x8A, D_801CEC9C);
        func_8001B204(4, 0x7D0, 0x94, D_801CECAC);
        if (gExpansionPak == 1) {
            func_8001B204(5, 0x7D0, 0x9E, D_801CECBC);
        } else {
            func_8001B204(5, 0x7D0, 0x9E, D_801CECCC, 6);
        }
        gobjSetMidProc(arg0, titleSkipWaitFade);
    }
}
#undef titleSkipWaitFade


typedef struct titleSkipWaitFade_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} titleSkipWaitFade_Struct;


void titleSkipWaitFade(titleSkipWaitFade_Struct *arg0, s32 arg1) {
    if (gTitleFadeState == 0) {
        arg0->unk3C = 0x384;
        gobjSetMidProc(arg0, titleMenuMain);
    }
}

#define D_800892B0 D_800892B0__titleMenuMain
#define D_801BBD54 D_801BBD54__titleMenuMain
#define D_801CECEC D_801CECEC__titleMenuMain
#define D_801CECFC D_801CECFC__titleMenuMain
#define D_801CED0C D_801CED0C__titleMenuMain
#define gobjSetMidProc gobjSetMidProc__titleMenuMain
#define func_801BF1A0 func_801BF1A0__titleMenuMain
#define titleStickPressed titleStickPressed__titleMenuMain
#define titleIdle titleIdle__titleMenuMain
#define titleNewGameMenuInit titleNewGameMenuInit__titleMenuMain
#define titleContinueInit titleContinueInit__titleMenuMain
#define titleBattleMenuInit titleBattleMenuInit__titleMenuMain
#define titleSoundMenuInit titleSoundMenuInit__titleMenuMain
#define titleResolutionMenuInit titleResolutionMenuInit__titleMenuMain
#define titleStartLoopDemo titleStartLoopDemo__titleMenuMain
extern void gobjSetMidProc(s32, void *);
u16 titleStickPressed(void);
extern void func_801BF1A0(void);
extern void titleIdle(s32, s32);
extern void titleNewGameMenuInit(s32, s32);
extern void titleContinueInit(s32, s32);
extern void titleBattleMenuInit(s32, s32);
extern void titleSoundMenuInit(s32, s32);
extern void titleResolutionMenuInit(s32, s32);
extern void titleStartLoopDemo(void);

extern u8 D_801BBD54;
extern u16 D_800892B0[];
extern const u8 D_801CED0C[];
extern const u8 D_801CECFC[];
extern const u8 D_801CECEC[];


typedef struct titleMenuMain_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} titleMenuMain_Struct;

void titleMenuMain(arg0, arg1)
titleMenuMain_Struct *arg0;
s32 arg1;
{
    s32 var_s0;

    if (D_801BBD54 == 0) {
        if (((D_800892B0[0xE3] & 0xF) == 0xF) && ((D_800892B0[0xF3] & 0xF) == 0xF) && ((D_800892B0[0x103] & 0xF) == 0xF)) {
            func_8001B204(0xA, 0x14, 0x14, D_801CECEC);
        }
        if (titleStickPressed() & 0x800) {
            if (gTitleCursor == 0) {
                gTitleCursor = 4;
            } else {
                gTitleCursor--;
            }
            arg0->unk3C = 0x384;
        }
        if (titleStickPressed() & 0x400) {
            if (gTitleCursor == 4) {
                gTitleCursor = 0;
            } else {
                gTitleCursor++;
            }
            arg0->unk3C = 0x384;
        }
        func_8001B204(0, 0x7D0, (s16) ((gTitleCursor * 10) + 0x76), D_801CECFC);
        if (titlePadPressed() & 0xB000) {
            switch (gTitleCursor) {
            case 0:
                D_801BBC0D = 0;
                gobjSetMidProc((s32)arg0, (void *)titleNewGameMenuInit);
                break;
            case 1:
                joyResetRepeat(0);
                sndPlay(8);
                gobjSetMidProc((s32)arg0, (void *)titleContinueInit);
                break;
            case 2:
                gobjSetMidProc((s32)arg0, (void *)titleBattleMenuInit);
                break;
            case 3:
                gobjSetMidProc((s32)arg0, (void *)titleSoundMenuInit);
                break;
            case 4:
                if (gExpansionPak & 1) {
                    gobjSetMidProc((s32)arg0, (void *)titleResolutionMenuInit);
                }
                break;
            case 5:
                var_s0 = 0;
                do {
                    func_8001B204(var_s0 & 0xFF, 0, 0, D_801CED0C);
                    var_s0++;
                } while (var_s0 != 6);
                func_801BF1A0();
                gobjSetMidProc((s32)arg0, (void *)titleIdle);
                break;
            default:
                gTitleCursor = 0;
                break;
            }
        }
        if (arg0->unk3C--) {
        } else {
            sndPlay(8);
            titleStartLoopDemo();
            gobjSetMidProc((s32)arg0, (void *)titleIdle);
        }
    }
}
#undef D_800892B0
#undef D_801BBD54
#undef D_801CECEC
#undef D_801CECFC
#undef D_801CED0C
#undef gobjSetMidProc
#undef func_801BF1A0
#undef titleStickPressed
#undef titleIdle
#undef titleNewGameMenuInit
#undef titleContinueInit
#undef titleBattleMenuInit
#undef titleSoundMenuInit
#undef titleResolutionMenuInit
#undef titleStartLoopDemo


void titleIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

extern s32 D_801CFD08;

#undef titleBottomRowFadeIn
#define gobjSetMidProc gobjSetMidProc__titleBottomRowInit
#define titleDobjChainSetAlpha titleDobjChainSetAlpha__titleBottomRowInit
#define titleBottomRowFadeIn titleBottomRowFadeIn__titleBottomRowInit
#define titleBottomRowFadeIn_Struct2 titleBottomRowFadeIn_Struct2__titleBottomRowInit
extern void gobjSetMidProc(s32, void *);
extern void titleDobjChainSetAlpha(s32, s32, s32);
typedef struct titleBottomRowFadeIn_Struct2 { u8 pad[0x3C]; u16 unk3C; } titleBottomRowFadeIn_Struct2;
void titleBottomRowFadeIn(titleBottomRowFadeIn_Struct2 *arg0, s32 arg1);


void titleBottomRowInit(u8 *arg0, s32 *arg1) {
    u8 buf[8];
    u8 n;
    u8 i;

    n = D_80006214(arg0);
    for (i = 0; i < 4; i++) {
        dobjCreateSprite(arg0, buf + 3, 0x66, (s16)((i << 6) + 0x10), 0xBC, 0x40, 0x20, 0, 0, 0, 0x228, i + 0x15);
        gobjSetLastDobjColors(arg0, 1, 0);
    }
    dobjCreateSprite(arg0, buf + 3, 0x66, (s16)((i << 6) + 0x10), 0xBC, 0x20, 0x20, 0, 0, 0, 0x228, i + 0x15);
    gobjSetLastDobjColors(arg0, 1, 0);
    D_801CFD08 = arg1[n];
    n = D_80006214(arg0);
    for (i = 0; i < n; i++) {
        *(s16 *)((u8 *)arg1[i] + 0x28) = 0x100;
        titleDobjChainSetAlpha(arg1[i], 0, 1);
    }
    *(s16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc((s32)arg0, (void *)titleBottomRowFadeIn);
}
#undef gobjSetMidProc
#undef titleDobjChainSetAlpha
#undef titleBottomRowFadeIn
#undef titleBottomRowFadeIn_Struct2
#define titleBottomRowFadeIn titleBottomRowFadeIn__decl

#undef titleBottomRowFadeIn
#define D_801CFD08 D_801CFD08__titleBottomRowFadeIn
#define titleDobjChainSetAlpha titleDobjChainSetAlpha__titleBottomRowFadeIn


typedef struct titleBottomRowFadeIn_Struct1 { u8 pad[0xB]; u8 unkB; } titleBottomRowFadeIn_Struct1;
typedef struct titleBottomRowFadeIn_Struct0 { u8 pad[0x30]; titleBottomRowFadeIn_Struct1 *unk30; } titleBottomRowFadeIn_Struct0;
typedef struct titleBottomRowFadeIn_Struct2 { u8 pad[0x3C]; u16 unk3C; } titleBottomRowFadeIn_Struct2;
extern titleBottomRowFadeIn_Struct0 *D_801CFD08;
extern void titleDobjChainSetAlpha();

void titleBottomRowFadeIn(titleBottomRowFadeIn_Struct2 *arg0, s32 arg1) {
    s32 v;
    v = D_801CFD08->unk30->unkB;
    if (arg0->unk3C >= 0x33) {
        v = (s16)(v + 3);
        if (v >= 0x100) {
            v = 0xFF;
        }
        titleDobjChainSetAlpha(D_801CFD08, (s8)v, 5);
        return;
    }
    arg0->unk3C++;
}
#undef D_801CFD08
#undef titleDobjChainSetAlpha
#define titleBottomRowFadeIn titleBottomRowFadeIn__decl

#define D_801CFD00 D_801CFD00__titleLogoInit
#define D_801CFD04 D_801CFD04__titleLogoInit
#define gobjSetMidProc gobjSetMidProc__titleLogoInit
#define gobjCollectDobjs gobjCollectDobjs__titleLogoInit
#define titleDobjChainSetAlpha titleDobjChainSetAlpha__titleLogoInit
#define titleLogoRowFadeIn titleLogoRowFadeIn__titleLogoInit
#define titleLogoPulse_Node titleLogoPulse_Node__titleLogoInit
typedef struct titleLogoPulse_Node {
    u8 pad[0x10];
    struct titleLogoPulse_Node *unk10;
} titleLogoPulse_Node;
extern s32 gobjCollectDobjs();
extern void titleLogoRowFadeIn();
extern void titleDobjChainSetAlpha(s32, s32, s32);
extern void gobjSetMidProc(s32, void *);
struct titleLogoPulse_Node;
extern struct titleLogoPulse_Node *D_801CFD00;
extern struct titleLogoPulse_Node *D_801CFD04;
typedef struct titleLogoInit_Struct { u8 pad[0x28]; s16 unk28; } titleLogoInit_Struct;

void titleLogoInit(u8 *arg0, titleLogoInit_Struct **arg1) {
    u8 sp6F;
    u8 s6;
    u8 i, j;
    s32 k;

    s6 = gobjCollectDobjs(arg0);
    for (i = 0, k = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            dobjCreateSprite(arg0, &sp6F, 0x66, (s16)((j << 6) + 0x18), (s16)((i << 5) + 0x38), 0x40, 0x20, 0, 0, 0xFF, 0x228, k + 9);
            gobjSetLastDobjColors(arg0, 1, 0x1F);
            k = (k + 1) & 0xFF;
        }
    }
    D_801CFD00 = (void *)arg1[s6];
    s6 = gobjCollectDobjs(arg0);
    for (i = 0; i < 8; i++) {
        dobjCreateSprite(arg0, &sp6F, 0x66, (s16)((i << 5) + 0x18), 0x48, 0x20, 0x40, 0, 0, 0, 0x228, i);
        gobjSetLastDobjColors(arg0, 0xD, 0xD);
    }
    dobjCreateSprite(arg0, &sp6F, 0x66, (s16)((i << 5) + 0x18), 0x48, 0x10, 0x40, 0, 0, 0, 0x228, i);
    gobjSetLastDobjColors(arg0, 0xD, 0xD);
    D_801CFD04 = (void *)arg1[s6];
    k = gobjCollectDobjs(arg0);
    s6 = k;
    for (i = 0; i < s6; i++) {
        arg1[i]->unk28 = 0x100;
        titleDobjChainSetAlpha((s32)arg1[i], 0, 1);
    }
    *(s16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc((s32)arg0, titleLogoRowFadeIn);
}
#undef D_801CFD00
#undef D_801CFD04
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef titleDobjChainSetAlpha
#undef titleLogoRowFadeIn
#undef titleLogoPulse_Node

extern struct titleLogoPulse_Node *D_801CFD04;
typedef struct titleLogoPulse_Node {
    u8 pad[0x10];
    struct titleLogoPulse_Node *unk10;
} titleLogoPulse_Node;

typedef struct titleLogoRowFadeIn_StructA {
    u8 pad[0x3C];
    u16 unk3C;
} titleLogoRowFadeIn_StructA;
typedef struct titleLogoRowFadeIn_StructB {
    u8 pad[0xB];
    u8 unkB;
} titleLogoRowFadeIn_StructB;
typedef struct titleLogoRowFadeIn_StructC {
    u8 pad[0x30];
    titleLogoRowFadeIn_StructB *unk30;
} titleLogoRowFadeIn_StructC;

void titleLogoRowFadeIn(titleLogoRowFadeIn_StructA *arg0, s32 arg1) {
    titleLogoRowFadeIn_StructC *p = (titleLogoRowFadeIn_StructC *)D_801CFD04;
    s16 b = p->unk30->unkB;
    if (arg0->unk3C >= 0xB5) {
        b = b + 3;
        if (b >= 0x100) {
            b = 0xFF;
        }
        titleDobjChainSetAlpha((s32)p, (s8)b, 9);
        return;
    }
    arg0->unk3C = arg0->unk3C + 1;
}

#define titleLogoPulse titleLogoPulse__titleLogoPulseIn
extern s32 D_801CFCF4;

extern void titleLogoPulse();

typedef struct titleLogoPulseIn_Node {
    u8 pad[0x10];
    struct titleLogoPulseIn_Node *unk10;
} titleLogoPulseIn_Node;
typedef struct titleLogoPulseIn_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
} titleLogoPulseIn_Arg0;

void titleLogoPulseIn(titleLogoPulseIn_Arg0 *arg0, s32 arg1) {
    titleLogoPulseIn_Node *n;
    u8 i;

    n = *(titleLogoPulseIn_Node **)((u8 *)&D_801CFCF4 + 0x10);
    dobjPulseColors((s32)n, 0x100, 0, 0xD, 1, 0xD, 1);
    n = n->unk10;
    i = 0;
    do {
        dobjPulseColors((s32)n, 0, 0, 0xD, 1, 0xD, 1);
        i++;
        n = n->unk10;
    } while (i < 8);
    titleDobjChainAddAlpha(*(void **)((u8 *)&D_801CFCF4 + 0xC), 0xC, 0x10);
    arg0->unk3C++;
    if (arg0->unk3C >= 0x10) {
        arg0->unk3C = 0;
        dobjResetPulsePhases(0x1800);
        gobjSetMidProc((s32)arg0, (void *)titleLogoPulse);
    }
}
#undef titleLogoPulse

#define D_801CFD04 D_801CFD04__titleLogoPulse
#define gobjSetMidProc gobjSetMidProc__titleLogoPulse
#define dobjPulseColors dobjPulseColors__titleLogoPulse
#define titleLogoIdle titleLogoIdle__titleLogoPulse


typedef struct titleLogoPulse_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
} titleLogoPulse_Arg0;

extern titleLogoPulse_Node *D_801CFD00;
extern titleLogoPulse_Node *D_801CFD04;
extern void titleLogoIdle();
extern s16 dobjPulseColors(void *, s16, u8, u8, u8, u8, u8);
extern void gobjSetMidProc(s32, void *);

void titleLogoPulse(titleLogoPulse_Arg0 *arg0, s32 arg1) {
    u8 i;
    titleLogoPulse_Node *node;

    node = D_801CFD04;
    dobjPulseColors(node, 0x80, 0, 1, 0x1D, 1, 0x1E);
    node = node->unk10;
    i = 0;
    do {
        dobjPulseColors(node, 0, 0, 1, 0x1D, 1, 0x1E);
        i++;
        node = node->unk10;
    } while (i < 8);
    node = D_801CFD00;
    dobjPulseColors(node, 0x80, 1, 1, 0x1F, 0x1F, 0xD);
    node = node->unk10;
    i = 0;
    do {
        dobjPulseColors(node, 0, 1, 1, 0x1F, 0x1F, 0xD);
        i++;
        node = node->unk10;
    } while (i < 0xB);
    arg0->unk3C++;
    if (arg0->unk3C >= 0x20) {
        gobjSetMidProc((s32) arg0, titleLogoIdle);
    }
}
#undef D_801CFD04
#undef gobjSetMidProc
#undef dobjPulseColors
#undef titleLogoIdle


void titleLogoIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct titleLogoSlideUp_StructInner {
    u8 pad[2];
    s16 unk2;
} titleLogoSlideUp_StructInner;
typedef struct titleLogoSlideUp_StructOuter {
    u8 pad[0x30];
    titleLogoSlideUp_StructInner *unk30;
} titleLogoSlideUp_StructOuter;

#define gobjSetMidProc gobjSetMidProc__titleLogoSlideUp
#define titleLogoSlideUp_StructInner titleLogoSlideUp_StructInner__titleLogoSlideUp
#define titleLogoSlideUp_StructOuter titleLogoSlideUp_StructOuter__titleLogoSlideUp
#define titleLogoPlace titleLogoPlace__titleLogoSlideUp
extern void gobjSetMidProc(s32, void *);
extern void titleLogoPlace();


typedef struct titleLogoSlideUp_StructInner {
    u8 pad[2];
    s16 unk2;
} titleLogoSlideUp_StructInner;
typedef struct titleLogoSlideUp_StructOuter {
    u8 pad[0x30];
    titleLogoSlideUp_StructInner *unk30;
} titleLogoSlideUp_StructOuter;
typedef struct titleLogoSlideUp_StructCounters {
    s32 i;
    s32 j;
    s32 n;
} titleLogoSlideUp_StructCounters;

void titleLogoSlideUp(s32 arg0, titleLogoSlideUp_StructOuter **arg1) {
    s64 step;
    s32 band_offset;
    s16 value;
    titleLogoSlideUp_StructCounters counters;

    value = arg1[0]->unk30->unk2;
    step = 4;
    band_offset = 0x10;
    if (value >= 0x15) {
        value -= (s32)step;
    } else {
        value = 0x14;
        gobjSetMidProc(arg0, titleLogoPlace);
    }
    counters.n = 0;
    for (counters.i = 0; counters.i < 3; counters.i++) {
        for (counters.j = 0; counters.j < 4; counters.j++) {
            arg1[counters.n++]->unk30->unk2 = value + counters.i * 0x20;
        }
    }
    for (counters.i = 0; counters.i < 9; counters.i++) {
        arg1[counters.n++]->unk30->unk2 = value + band_offset;
    }
}
#undef gobjSetMidProc
#undef titleLogoSlideUp_StructInner
#undef titleLogoSlideUp_StructOuter
#undef titleLogoPlace

#define titleLogoPlaced titleLogoPlaced__titleLogoPlace
void titleLogoPlaced(s32 arg0, s32 arg1);
typedef struct titleLogoPlace_S { u8 pad[0x30]; s16 *unk30; } titleLogoPlace_S;
void titleLogoPlace(s32 arg0, titleLogoPlace_S **arg1)
{
  titleLogoPlace_S **p = arg1;
  s32 y;
  s32 i;
  titleLogoPulse_Node *n;
  for (y = 0x14; y < 0x74; y += 0x20)
  {
    p[0]->unk30[0] = 0x18;
    p[0]->unk30[1] = y;
    p[1]->unk30[0] = 0x58;
    p[1]->unk30[1] = y;
    p[2]->unk30[0] = 0x98;
    p[2]->unk30[1] = y;
    p[3]->unk30[0] = 0xD8;
    p[3]->unk30[1] = y;
    p += 4;
  }

  i = 0x20;
  for (y = 0x18; y < 0x138; y += i)
  {
    p[0]->unk30[0] = y;
    p[0]->unk30[1] = 0x24;
    p++;
  }

  n = D_801CFD04;
  for (i = 0; i < 9; i++)
  {
    dobjSetPaletteColors(n, 0x1D, 0x1E);
    n = n->unk10;
  }

  n = D_801CFD00;
  for (i = 0; i != 12; i++)
  {
    dobjSetPaletteColors(n, 0x1F, 0xD);
    n = n->unk10;
  }

  gobjSetMidProc(arg0, titleLogoPlaced);
}
#undef titleLogoPlaced


void titleLogoPlaced(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define D_80164F40 D_80164F40__titleSceneInit
#define D_801CC8D8 D_801CC8D8__titleSceneInit
#define gobjSetMidProc gobjSetMidProc__titleSceneInit
#define gobjCollectDobjs gobjCollectDobjs__titleSceneInit
#define titleSceneScroll titleSceneScroll__titleSceneInit
#define titleSceneScroll_Struct_Arg0 titleSceneScroll_Struct_Arg0__titleSceneInit
#define titleSceneScroll_Struct_Arg1 titleSceneScroll_Struct_Arg1__titleSceneInit
#define titleSceneScroll_Struct_Inner titleSceneScroll_Struct_Inner__titleSceneInit
#define titleSceneScroll_Struct_Mid titleSceneScroll_Struct_Mid__titleSceneInit
#define titleIntroPartsInit_V titleIntroPartsInit_V__titleSceneInit
typedef struct titleIntroPartsInit_V { s32 a, b, c, d; } titleIntroPartsInit_V;
extern titleIntroPartsInit_V D_80164F40;
extern void gobjSetMidProc(s32, void *);
extern s32 gobjCollectDobjs(void *);
struct titleSceneScroll_Struct_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
};
struct titleSceneScroll_Struct_Inner {
    u8 pad[0x4D];
    u8 unk4D;
};
struct titleSceneScroll_Struct_Mid {
    u8 pad[0x30];
    struct titleSceneScroll_Struct_Inner *unk30;
};
struct titleSceneScroll_Struct_Arg1 {
    u8 pad[0x8];
    struct titleSceneScroll_Struct_Mid *unk8;
};
void titleSceneScroll(struct titleSceneScroll_Struct_Arg0 *arg0, struct titleSceneScroll_Struct_Arg1 *arg1);


typedef struct titleSceneInit_Props {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} titleSceneInit_Props;

typedef struct titleSceneInit_Obj {
    u8 pad[0x30];
    titleSceneInit_Props *unk30;
} titleSceneInit_Obj;

typedef struct titleSceneInit_Arg1 {
    titleSceneInit_Obj *unk0;
    titleSceneInit_Obj *unk4;
    titleSceneInit_Obj *unk8;
} titleSceneInit_Arg1;

typedef struct titleSceneInit_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
} titleSceneInit_Arg0;

extern u8 D_801CC8D8[];
#define D_801CF27C 0.009999999776f
#define D_801CF280 0.0700000003f
#define D_801CF284 0.009999999776f
#define D_801CF288 0.0700000003f
#define D_801CF28C 0.009999999776f

extern void *dobjCreate(s32, void *);
void titleSceneInit(titleSceneInit_Arg0 *arg0, titleSceneInit_Arg1 *arg1) {
    titleIntroPartsInit_V sp28;

    sp28 = D_80164F40;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    func_8012C89C((s32)arg0, 0, 0x228, 0x2B);
    arg1->unk0->unk30->unk24 = 0x14;
    arg1->unk0->unk30->unk30 = func_8000C3B0(arg1->unk0);
    arg1->unk0->unk30->unk4 = 0;
    arg1->unk0->unk30->unk8 = 0;
    arg1->unk0->unk30->unkC = 0;
    arg1->unk0->unk30->unk18 = D_801CF27C;
    arg1->unk0->unk30->unk1C = D_801CF27C;
    arg1->unk0->unk30->unk20 = D_801CF27C;
    arg1->unk0->unk30->unk12 = 0;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    func_8012C89C((s32)arg0, 1, 0x228, 0x2C);
    arg1->unk4->unk30->unk24 = 0x14;
    arg1->unk4->unk30->unk30 = func_8000C3B0(arg1->unk4);
    arg1->unk4->unk30->unk4 = -500.0f;
    arg1->unk4->unk30->unk8 = 200.0f;
    arg1->unk4->unk30->unkC = 0.0f;
    arg1->unk4->unk30->unk18 = D_801CF280;
    arg1->unk4->unk30->unk1C = D_801CF284;
    arg1->unk4->unk30->unk20 = D_801CF280;
    arg1->unk4->unk30->unk12 = 0x1800;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    func_8012C89C((s32)arg0, 2, 0x228, 0x2D);
    func_8012D918((s32)arg0, 0x228, 0x2E, 2, 0);
    arg1->unk8->unk30->unk24 |= 0x4100;
    arg1->unk8->unk30->unk30 = (u32)D_801CC8D8 | 0x40000000;
    arg1->unk8->unk30->unk4 = -500.0f;
    arg1->unk8->unk30->unk8 = 190.0f;
    arg1->unk8->unk30->unkC = 0.0f;
    arg1->unk8->unk30->unk18 = D_801CF288;
    arg1->unk8->unk30->unk1C = D_801CF28C;
    arg1->unk8->unk30->unk20 = D_801CF288;
    arg1->unk8->unk30->unk12 = 0x1800;
    arg1->unk8->unk30->unk48 = 0x90;
    arg1->unk8->unk30->unk49 = 0x40;
    arg1->unk8->unk30->unk4A = 0x30;
    arg1->unk8->unk30->unk4B = 0xFF;
    arg1->unk8->unk30->unk4C = 0;
    arg1->unk8->unk30->unk4D = 0;
    arg1->unk8->unk30->unk4E = 0xFF;
    arg1->unk8->unk30->unk4F = 0xFF;
    arg0->unk3C = 0;
    gobjSetMidProc((s32)arg0, titleSceneScroll);
}
#undef D_801CF27C
#undef D_801CF280
#undef D_801CF284
#undef D_801CF288
#undef D_801CF28C
#undef D_80164F40
#undef D_801CC8D8
#undef gobjSetMidProc
#undef gobjCollectDobjs
#undef titleSceneScroll
#undef titleSceneScroll_Struct_Arg0
#undef titleSceneScroll_Struct_Arg1
#undef titleSceneScroll_Struct_Inner
#undef titleSceneScroll_Struct_Mid
#undef titleIntroPartsInit_V


struct titleSceneScroll_Struct_Inner {
    u8 pad[0x4D];
    u8 unk4D;
};

struct titleSceneScroll_Struct_Mid {
    u8 pad[0x30];
    struct titleSceneScroll_Struct_Inner *unk30;
};

struct titleSceneScroll_Struct_Arg1 {
    u8 pad[0x8];
    struct titleSceneScroll_Struct_Mid *unk8;
};

struct titleSceneScroll_Struct_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
};

#define titleSceneScroll_Struct_Arg0 titleSceneScroll_Struct_Arg0__titleSceneScroll
#define titleSceneScroll_Struct_Arg1 titleSceneScroll_Struct_Arg1__titleSceneScroll
#define titleSceneScroll_Struct_Inner titleSceneScroll_Struct_Inner__titleSceneScroll
#define titleSceneScroll_Struct_Mid titleSceneScroll_Struct_Mid__titleSceneScroll

struct titleSceneScroll_Struct_Inner {
    u8 pad[0x4D];
    u8 unk4D;
};

struct titleSceneScroll_Struct_Mid {
    u8 pad[0x30];
    struct titleSceneScroll_Struct_Inner *unk30;
};

struct titleSceneScroll_Struct_Arg1 {
    u8 pad[0x8];
    struct titleSceneScroll_Struct_Mid *unk8;
};

struct titleSceneScroll_Struct_Arg0 {
    u8 pad[0x3C];
    u16 unk3C;
};

void titleSceneScroll(struct titleSceneScroll_Struct_Arg0 *arg0, struct titleSceneScroll_Struct_Arg1 *arg1)
{
  ;
  if (((++arg0->unk3C) % 3) == 0)
  {
    struct titleSceneScroll_Struct_Inner *temp_v0 = arg1->unk8->unk30;
    temp_v0->unk4D = (u8) (temp_v0->unk4D + 1);
  }
 ;
}
#undef titleSceneScroll_Struct_Arg0
#undef titleSceneScroll_Struct_Arg1
#undef titleSceneScroll_Struct_Inner
#undef titleSceneScroll_Struct_Mid

#define titleIntroPartsPulse titleIntroPartsPulse__titleIntroPartsInit
void titleIntroPartsPulse(s32 arg0, s32 *arg1);

typedef struct titleIntroPartsInit_Row { f32 f[5]; } titleIntroPartsInit_Row;
typedef struct titleIntroPartsInit_Tab { titleIntroPartsInit_Row r[7]; } titleIntroPartsInit_Tab;
typedef struct titleIntroPartsInit_V { s32 a, b, c, d; } titleIntroPartsInit_V;
typedef struct titleIntroPartsInit_P {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; u8 pad14[4];
    f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8]; s32 unk30;
} titleIntroPartsInit_P;
typedef struct titleIntroPartsInit_O { u8 pad[0x30]; titleIntroPartsInit_P *unk30; } titleIntroPartsInit_O;

extern titleIntroPartsInit_V D_80164F40;
extern titleIntroPartsInit_Tab D_801CCA48;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
void titleIntroPartsInit(s32 arg0, titleIntroPartsInit_O **A) {
    titleIntroPartsInit_V spE8;
    titleIntroPartsInit_Tab sp5C;
    u8 i;

    spE8 = D_80164F40;
    sp5C = D_801CCA48;
    if (func_80126A0C(arg0, 0x74, 0) != 0) {
        i = 0;
        do {
            dobjCreate((void *)arg0, &spE8);
            gobjCollectDobjs((void *)arg0);
            func_8012C89C(arg0, i, 3, 4);
            func_8012D918(arg0, 0x228, 0x2F, i, 0);
            A[i]->unk30->unk24 = 0x12;
            A[i]->unk30->unk30 = func_8000C3B0(A[i]);
            A[i]->unk30->unk4 = sp5C.r[i].f[0];
            A[i]->unk30->unk8 = sp5C.r[i].f[1];
            A[i]->unk30->unkC = sp5C.r[i].f[2];
            A[i]->unk30->unk18 = sp5C.r[i].f[3];
            A[i]->unk30->unk1C = sp5C.r[i].f[4];
            A[i]->unk30->unk20 = 0.009999999776482582f;
            A[i]->unk30->unk12 = 0x800;
            dobjSetPaletteColor(A[i], 3);
            i++;
        } while (i < 7);
        dobjResetPulsePhases(0);
        gobjSetMidProc(arg0, titleIntroPartsPulse);
    }
}
#undef titleIntroPartsPulse

#define dobjPulseColors dobjPulseColors__titleIntroPartsPulse

extern s16 dobjPulseColors(void *, s16, u8, u8, u8, u8, u8);

void titleIntroPartsPulse(s32 arg0, s32 *arg1) {
    dobjPulseColors(arg1[0], 0x1A0, 0, 3, 0x21, 0x22, 0x22);
    dobjPulseAlpha(arg1[1], 0xC0, 1);
    dobjPulseAlpha(arg1[2], 0xA0, 2);
    dobjPulseAlpha(arg1[3], 0, 2);
    dobjPulseAlpha(arg1[4], 0x80, 3);
    dobjPulseAlpha(arg1[5], 0, 3);
    dobjPulseAlpha(arg1[6], 0, 3);
}
#undef dobjPulseColors

#define titleBackdropScroll titleBackdropScroll__titleBackdropInit

typedef struct titleBackdropInit_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} titleBackdropInit_Sub;
typedef struct titleBackdropInit_Obj {
    u8 pad[0x30];
    titleBackdropInit_Sub *unk30;
} titleBackdropInit_Obj;
void titleBackdropScroll();

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
void titleBackdropInit(s32 arg0, titleBackdropInit_Obj **arg1) {
    titleIntroPartsInit_V sp60;
    u8 i;
    f32 k;

    sp60 = D_80164F40;
    for (i = 0, k = (0.10000000149011612f); i < 3; i++) {
        dobjCreate((void *)arg0, &sp60);
        gobjCollectDobjs((void *)arg0);
        func_8012C89C(arg0, i, 0x228, 0x2A);
        arg1[i]->unk30->unk24 = 0x15;
        arg1[i]->unk30->unk30 = func_8000C3B0(arg1[i]);
        arg1[i]->unk30->unk4 = 0.0f;
        arg1[i]->unk30->unk8 = -(i * 0xA0);
        arg1[i]->unk30->unkC = 0.0f;
        arg1[i]->unk30->unk18 = k;
        arg1[i]->unk30->unk1C = k;
        arg1[i]->unk30->unk20 = k;
        arg1[i]->unk30->unk10 = 0;
        arg1[i]->unk30->unk12 = 0;
        arg1[i]->unk30->unk14 = 0;
        arg1[i]->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32];
        arg1[i]->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33];
        arg1[i]->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34];
        arg1[i]->unk30->unk4F = 0x61;
    }
    gobjSetMidProc(arg0, titleBackdropScroll);
}
#undef titleBackdropScroll


typedef struct titleBackdropScroll_Sub {
    u8 pad[0x8];
    f32 unk8;
    u8 pad2[0x6];
    s16 unk12;
} titleBackdropScroll_Sub;

typedef struct titleBackdropScroll_Obj {
    u8 pad[0x30];
    titleBackdropScroll_Sub *unk30;
} titleBackdropScroll_Obj;

void titleBackdropScroll(titleBackdropScroll_Sub *arg0, titleBackdropScroll_Obj **arg1) {
    s32 var_v0;
    s32 temp_t6;
    s32 temp_t0;
    titleBackdropScroll_Obj **temp_v1;

    temp_t6 = 0xAA;
    temp_t0 = -0x136;
    var_v0 = 0;
    do {
        temp_v1 = (titleBackdropScroll_Obj **) ((s32) arg1 + (var_v0 << 2));
        arg0 = (*temp_v1)->unk30;
        arg0->unk8 = arg0->unk8 + 0.625f;
        arg0 = (*temp_v1)->unk30;
        if ((f32) temp_t6 <= arg0->unk8) {
            arg0->unk8 = (f32) temp_t0;
            arg0 = (*temp_v1)->unk30;
        }
        var_v0 = (var_v0 + 1) & 0xFF;
        arg0->unk12 = (s16) (s32) ((f32) arg0->unk12 + 16.0f);
    } while (var_v0 < 3);
}

#define gobjCollectDobjs gobjCollectDobjs__titleFadeObjInit
#define camera_create camera_create__titleFadeObjInit
#define dobjCreateFillRect dobjCreateFillRect__titleFadeObjInit
#define titleFadeObjCover titleFadeObjCover__titleFadeObjInit
extern void titleFadeObjCover();

typedef struct titleFadeObjInit_StructInner {
    u8 pad[0x28];
    s16 unk28;
} titleFadeObjInit_StructInner;
extern s32 camera_create(u16);
extern s32 dobjCreateFillRect(s32, s32, s16, s16, s16, s16, u16, u8, u8, u8, u8);
extern s32 gobjCollectDobjs(void *);

void titleFadeObjInit(s32 arg0, titleFadeObjInit_StructInner **arg1) {
    u8 sp3F;

    camera_create(0x800);
    dobjCreateFillRect(arg0, &sp3F, 0, 0, 0x140, 0xF0, 2, 0, 0, 0, 0);
    gobjCollectDobjs(arg0);
    (*arg1)->unk28 = 0x800;
    gTitleFadeObj = arg0;
    gobjSetMidProc(arg0, (void *)titleFadeObjCover);
}
#undef gobjCollectDobjs
#undef camera_create
#undef dobjCreateFillRect
#undef titleFadeObjCover

#define titleDobjAddAlpha titleDobjAddAlpha__titleFadeObjCover

typedef struct titleFadeObjCover_Struct {
    u8 pad[0x90];
    s8 unk90;
} titleFadeObjCover_Struct;

s32 titleDobjAddAlpha(s32, s8);

void titleFadeObjCover(titleFadeObjCover_Struct *arg0, s32 *arg1) {
    if (titleDobjAddAlpha(*arg1, arg0->unk90) != 0) {
        gTitleFadeState = 2;
        return;
    }
    gTitleFadeState = 1;
}
#undef titleDobjAddAlpha

#define titleDobjAddAlpha titleDobjAddAlpha__titleFadeObjClear


extern s32 titleDobjAddAlpha(s32, s8);

void titleFadeObjClear(struct titleFadeObjClear_Struct *arg0, s32 *arg1) {
    if (titleDobjAddAlpha(*arg1, arg0->unk90) != 0) {
        gTitleFadeState = 0;
        gTitleFadeObj = 0;
        gobjDestroy(arg0);
        return;
    }
    gTitleFadeState = 1;
}
#undef titleDobjAddAlpha

#define titleDataEditPanelsIdle titleDataEditPanelsIdle__titleDataEditPanelsInit

extern void titleDataEditPanelsIdle();

void titleDataEditPanelsInit(u8 *arg0, u8 **arg1) {
    u8 sp4F;

    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x40, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x27);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x50, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x60, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x70, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x80, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0x1D, 0x90, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x29);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x40, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x27);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x50, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x60, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x70, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x80, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x28);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    dobjCreateSprite(arg0, &sp4F, 0x66, 0xA3, 0x90, 0x80, 0x10, 0, 0, 0xFF, 0x228, 0x29);
    gobjSetLastDobjColors(arg0, 2, 0xF);
    for (sp4F = 0; sp4F < 0xC; sp4F++) {
        *(s16 *)(arg1[sp4F] + 0x28) = 0x100;
    }
    gobjSetMidProc((s32)arg0, &titleDataEditPanelsIdle);
}
#undef titleDataEditPanelsIdle


void titleDataEditPanelsIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CECEC[0x10] =
    "U1031816036322\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CECFC[0x10] =
    "\241\374           \000\000";

/* Readonly diagnostics, formerly D_801CED0C.s. */
const u8 D_801CED0C[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED10[0x10] =
    "\241\374          \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED20[0xC] =
    " GAME START";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED2C[0xC] =
    " DIFFICULTY";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED38[0xC] =
    " EXIT      ";

/* Readonly diagnostics, formerly D_801CED44.s. */
const u8 D_801CED44[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CED48.s. */
const u8 D_801CED48[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CED4C.s. */
const u8 D_801CED4C[0x4] =
    "\000\000\000";

void titleNewGameMenuInit(s32 arg0, s32 arg1) {
    gTitleSubCursor = 0;
    func_8001B204(0, 0x7D0, (s16) ((gTitleSubCursor * 0xA) + 0x8A), D_801CED10);
    func_8001B204(1, 0x7D0, 0x8A, D_801CED20);
    func_8001B204(2, 0x7D0, 0x94, D_801CED2C);
    func_8001B204(3, 0x7D0, 0x9E, D_801CED38);
    func_8001B204(4, 0, 0, D_801CED44);
    func_8001B204(5, 0, 0, D_801CED48);
    func_8001B204(6, 0, 0, D_801CED4C);
    gobjSetMidProc(arg0, titleNewGameMenuMain);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED50[0x48] =
    "\241\374          \000\000\000\000"
    "\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364\241\364new game \244\312\244\316\244\307\275\351\264\374\262\275\244\267\244\336\244\271\241\243\241\364\n\000";

#define D_801C56B8 D_801C56B8__titleNewGameMenuMain
#define D_801CED50 D_801CED50__titleNewGameMenuMain
#define titleNewGamePakPrompt titleNewGamePakPrompt__titleNewGameMenuMain
#define titleDifficultyMenuInit titleDifficultyMenuInit__titleNewGameMenuMain
#define titleMenuRedraw titleMenuRedraw__titleNewGameMenuMain

extern const u8 D_801CED50[];
extern u8 D_801C56B8[];
void titleNewGamePakPrompt();
void titleDifficultyMenuInit();
void titleMenuRedraw();

void titleNewGameMenuMain(s32 arg0, s32 arg1) {
    if (titleStickPressed() & 0x800) {
        if (gTitleSubCursor == 0) {
            gTitleSubCursor = 2;
        } else {
            gTitleSubCursor -= 1;
        }
    }
    if (titleStickPressed() & 0x400) {
        if (gTitleSubCursor == 2) {
            gTitleSubCursor = 0;
        } else {
            gTitleSubCursor += 1;
        }
    }
    func_8001B204(0, 0x7D0, (s16)(gTitleSubCursor * 10 + 0x8A), D_801CED50);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, D_801C56B8);
    }
    if (titlePadPressed() & 0xB000) {
        arg1 = gTitleSubCursor;
        if (arg1 == 0) goto choice0;
        if (arg1 == 1) goto choice1;
        if (arg1 != 2) goto end;
        goto choice2;
choice0:
        gobjCreateChild(arg0, D_80044090);
        gobjSetMidProc(arg0, titleNewGamePakPrompt);
        goto end;
choice1:
        gobjSetMidProc(arg0, titleDifficultyMenuInit);
        goto end;
choice2:
        gobjSetMidProc(arg0, titleMenuRedraw);
        goto end;
    }
end:
    ;
}
#undef D_801C56B8
#undef D_801CED50
#undef titleNewGamePakPrompt
#undef titleDifficultyMenuInit
#undef titleMenuRedraw

#define gobjSetMidProc gobjSetMidProc__titleNewGamePakPrompt
#define titleNewGamePakWait titleNewGamePakWait__titleNewGamePakPrompt

extern void gobjSetMidProc(void *, s32);
extern void titleNewGamePakWait();

void titleNewGamePakPrompt(s32 arg0, s32 arg1) {
    pakPromptConnect();
    gobjSetMidProc(arg0, &titleNewGamePakWait);
}
#undef gobjSetMidProc
#undef titleNewGamePakWait

#define titleNewGameStart titleNewGameStart__titleNewGamePakWait
extern void titleNewGameStart();

void titleNewGamePakWait(s32 arg0, s32 arg1) {
    if (pakMsgIdle() == 1) {
        gobjSetMidProc(arg0, (void *) titleNewGameStart);
    }
}
#undef titleNewGameStart

#define gobjSetMidProc gobjSetMidProc__titleNewGameStart
#define titleInitGwBytes17 titleInitGwBytes17__titleNewGameStart
#define titleNewGameIdle titleNewGameIdle__titleNewGameStart
extern void gobjSetMidProc(s32, void *);


extern void titleNewGameIdle();
extern void titleInitGwBytes17();

void titleNewGameStart(s32 arg0, s32 arg1) {
    joyResetRepeat(0);
    sndPlay(8);
    D_801BBBF0.unkA = 0;
    D_801BBBF0.unkC = 0;
    func_8012FE50(0x15, (u16)(D_801BBBF0.unk4 = 0x104), 0, 1, 0);
    D_801BBBF0.unk3A2 = 0;
    D_801BBBF0.unk2 = 1;
    flagAClearAll();
    flagBClearAll();
    evtFlagClearAll();
    itemObjClearSaved();
    D_801BBBF0.unkEF2 = 0;
    func_8012FFCC(0);
    titleInitGwBytes17();
    paramInitAll();
    gobjSetMidProc(arg0, &titleNewGameIdle);
}
#undef gobjSetMidProc
#undef titleInitGwBytes17
#undef titleNewGameIdle


void titleNewGameIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define gobjDestroy gobjDestroy__titleContinueInit
#define gobjSetMidProc gobjSetMidProc__titleContinueInit
#define titleContinueLoadInit titleContinueLoadInit__titleContinueInit
extern void gobjDestroy(void *);
extern void gobjSetMidProc(s32, void *);

extern void titleContinueLoadInit();

void titleContinueInit(s32 arg0, s32 arg1) {
    gobjDestroy(gTitleLogoObj);
    gobjDestroy(D_801CC8B8);
    gTitleLogoObj = 0;
    D_801CC8B8 = 0;
    D_801CC8BC = gobjCreateChild(arg0, &D_80044090);
    paramInitAll();
    gobjSetMidProc(arg0, titleContinueLoadInit);
}
#undef gobjDestroy
#undef gobjSetMidProc
#undef titleContinueLoadInit

#define gobjSetMidProc gobjSetMidProc__titleContinueLoadInit
#define titleContinueLoadMenu titleContinueLoadMenu__titleContinueLoadInit

extern void gobjSetMidProc(void *, s32);
extern void titleContinueLoadMenu();

void titleContinueLoadInit(s32 arg0, s32 arg1) {
    pakLoadMenuInit();
    gobjSetMidProc(arg0, &titleContinueLoadMenu);
}
#undef gobjSetMidProc
#undef titleContinueLoadMenu

#define titleContinueShowArea titleContinueShowArea__titleContinueLoadMenu
#define titleContinueIdle titleContinueIdle__titleContinueLoadMenu
void titleContinueIdle(s32 arg0, s32 arg1);

extern void titleContinueShowArea();

void titleContinueLoadMenu(s32 arg0, s32 arg1) {
    u8 sp27;
    u8 temp_v0;

    temp_v0 = pakLoadMenuUpdate();
    sp27 = temp_v0;
    if (temp_v0 & 0xFF) {
        func_80142570();
        func_800179B0(0);
        if (sp27 == 1) {
            titleFadeOutStart(0xA);
            gobjSetMidProc(arg0, &titleContinueShowArea);
        }
        if (sp27 == 2) {
            func_8012FE50(0x17, 0x73, 1, 1, 0);
            gobjSetMidProc(arg0, &titleContinueIdle);
        }
    }
}
#undef titleContinueShowArea
#undef titleContinueIdle


typedef struct titleContinueShowArea_Struct { u8 b[11]; } titleContinueShowArea_Struct;
extern titleContinueShowArea_Struct D_801CCAD4;
typedef struct titleContinueShowArea_S2 { u8 pad[0x28]; s16 unk28; } titleContinueShowArea_S2;

extern s32 gobjCollectDobjs(void *);
void titleContinueShowArea(s32 arg0, titleContinueShowArea_S2 **arg1) {
    u8 c;
    u8 v;
    titleContinueShowArea_Struct sp40;

    sp40 = D_801CCAD4;
    if (gTitleFadeState == 2) {
        if (pakSelectedArea() == 0xFF) {
            func_8012FE50(0x15, 0x10D, 6, 1, 0);
            gobjSetMidProc(arg0, titleContinueIdle);
            return;
        }
        v = sp40.b[pakSelectedArea() - 1];
        if (v != 0) {
            v = (v - 1) & 0xFF;
            dobjCreateSprite((u8 *)arg0, &c, 0x66, 0x20, 0x64, 0x100, 0x10, 0, 0, 0, 0x228, v + 0x1A);
            gobjCollectDobjs((void *)arg0);
            (*arg1)->unk28 = 0x100;
        }
        gobjSetMidProc(arg0, titleContinueAreaFadeIn);
    }
}

#undef titleContinueAreaFadeIn

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CED98[0xC] =
    "%m%aAREA %d";

#define D_801CCAE0 D_801CCAE0__titleContinueAreaFadeIn
#define D_801CED98 D_801CED98__titleContinueAreaFadeIn
#define gobjSetMidProc gobjSetMidProc__titleContinueAreaFadeIn
#define titleContinueAreaHold titleContinueAreaHold__titleContinueAreaFadeIn
#define titleContinueAreaHold_Struct titleContinueAreaHold_Struct__titleContinueAreaFadeIn
struct titleContinueAreaHold_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void titleContinueAreaHold(struct titleContinueAreaHold_Struct *arg0, s32 arg1);
extern void gobjSetMidProc();

typedef struct titleContinueAreaFadeIn_StructTable {
    s32 w[3];
} titleContinueAreaFadeIn_StructTable;
typedef struct titleContinueAreaFadeIn_StructInner {
    u8 pad[0xB];
    u8 alpha;
} titleContinueAreaFadeIn_StructInner;
typedef struct titleContinueAreaFadeIn_StructObj {
    u8 pad[0x30];
    titleContinueAreaFadeIn_StructInner *inner;
} titleContinueAreaFadeIn_StructObj;
typedef struct titleContinueAreaFadeIn_StructArg {
    u8 pad[0x3C];
    u16 timer;
} titleContinueAreaFadeIn_StructArg;
extern titleContinueAreaFadeIn_StructTable D_801CCAE0;
extern const u8 D_801CED98[];

#undef D_801CCAE0
#undef D_801CED98
#undef gobjSetMidProc
#undef titleContinueAreaHold
#undef titleContinueAreaHold_Struct
#define D_801CCAE0 D_801CCAE0__titleContinueAreaFadeIn_4eca38c1
#define D_801CED98 D_801CED98__titleContinueAreaFadeIn_4eca38c1
#define gobjSetMidProc gobjSetMidProc__titleContinueAreaFadeIn_4eca38c1
#define titleContinueAreaFadeIn_StructArg titleContinueAreaFadeIn_StructArg__titleContinueAreaFadeIn_4eca38c1
#define titleContinueAreaFadeIn_StructInner titleContinueAreaFadeIn_StructInner__titleContinueAreaFadeIn_4eca38c1
#define titleContinueAreaFadeIn_StructObj titleContinueAreaFadeIn_StructObj__titleContinueAreaFadeIn_4eca38c1
#define titleContinueAreaFadeIn_StructTable titleContinueAreaFadeIn_StructTable__titleContinueAreaFadeIn_4eca38c1
#define titleContinueAreaHold titleContinueAreaHold__titleContinueAreaFadeIn_4eca38c1
#define titleContinueAreaHold_Struct titleContinueAreaHold_Struct__titleContinueAreaFadeIn_4eca38c1
extern void gobjSetMidProc(s32, void *);
struct titleContinueAreaHold_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void titleContinueAreaHold(struct titleContinueAreaHold_Struct *arg0, s32 arg1);


typedef struct titleContinueAreaFadeIn_StructTable {
    s32 w[3];
} titleContinueAreaFadeIn_StructTable;
typedef struct titleContinueAreaFadeIn_StructInner {
    u8 pad[0xB];
    u8 alpha;
} titleContinueAreaFadeIn_StructInner;
typedef struct titleContinueAreaFadeIn_StructObj {
    u8 pad[0x30];
    titleContinueAreaFadeIn_StructInner *inner;
} titleContinueAreaFadeIn_StructObj;
typedef struct titleContinueAreaFadeIn_StructArg {
    u8 pad[0x3C];
    u16 timer;
} titleContinueAreaFadeIn_StructArg;
extern titleContinueAreaFadeIn_StructTable D_801CCAE0;
extern const u8 D_801CED98[];

void titleContinueAreaFadeIn(titleContinueAreaFadeIn_StructArg *arg0, titleContinueAreaFadeIn_StructObj **arg1) {
    u16 alpha;
    titleContinueAreaFadeIn_StructTable table = D_801CCAE0;
    u8 value;

    alpha = (*arg1)->inner->alpha;
    alpha += 8;
    if (alpha > 0xFF) {
        alpha = 0xFF;
        arg0->timer = 0x50;
        gobjSetMidProc((s32)arg0, (void *)titleContinueAreaHold);
    }
    (*arg1)->inner->alpha = alpha;
    value = ((u8 *)&table)[pakSelectedArea()];
    if (value != 0) {
        func_8001B204(0, 0x7D0, 0x55, D_801CED98, 0, alpha, value);
    }
}
#undef D_801CCAE0
#undef D_801CED98
#undef gobjSetMidProc
#undef titleContinueAreaFadeIn_StructArg
#undef titleContinueAreaFadeIn_StructInner
#undef titleContinueAreaFadeIn_StructObj
#undef titleContinueAreaFadeIn_StructTable
#undef titleContinueAreaHold
#undef titleContinueAreaHold_Struct
#define D_801CCAE0 D_801CCAE0__titleContinueAreaFadeIn
#define D_801CED98 D_801CED98__titleContinueAreaFadeIn
#define gobjSetMidProc gobjSetMidProc__titleContinueAreaFadeIn
#define titleContinueAreaHold titleContinueAreaHold__titleContinueAreaFadeIn
#define titleContinueAreaHold_Struct titleContinueAreaHold_Struct__titleContinueAreaFadeIn
#undef D_801CCAE0
#undef D_801CED98
#undef gobjSetMidProc
#undef titleContinueAreaHold
#undef titleContinueAreaHold_Struct
#define titleContinueAreaFadeIn titleContinueAreaFadeIn__decl

#define gobjSetMidProc gobjSetMidProc__titleContinueAreaHold
#define titlePadPressed titlePadPressed__titleContinueAreaHold
#define titleContinueEnter titleContinueEnter__titleContinueAreaHold

struct titleContinueAreaHold_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void gobjSetMidProc(void *, void *);
extern s32 titlePadPressed(void);
extern void titleContinueEnter();

void titleContinueAreaHold(struct titleContinueAreaHold_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (titlePadPressed() & 0xB000) {
        gobjSetMidProc(arg0, titleContinueEnter);
    }
    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 - 1;
    if (temp_v0 != 0) {
        return;
    }
    gobjSetMidProc(arg0, titleContinueEnter);
}
#undef gobjSetMidProc
#undef titlePadPressed
#undef titleContinueEnter


void titleContinueEnter(s32 arg0, s32 arg1) {
    func_8012FE50(0x18, D_801BBBF4, 6, 1, 2);
    itemObjInit();
    if (D_801CC8BC != 0) {
        gobjDestroy(D_801CC8BC);
        D_801CC8BC = 0;
    }
    gobjSetMidProc(arg0, titleContinueIdle);
}


void titleContinueIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEDA4[0x14] =
    "\241\374               \000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEDB8[0x14] =
    " VS MODE        \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEDCC[0x14] =
    " CREATURE BATTLE\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEDE0[0x14] =
    " DATA EDIT      \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEDF4[0x14] =
    " EXIT           \000\000\000";

/* Readonly diagnostics, formerly D_801CEE08.s. */
const u8 D_801CEE08[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEE0C.s. */
const u8 D_801CEE0C[0x4] =
    "\000\000\000";

#define gobjSetMidProc gobjSetMidProc__titleBattleMenuInit
extern void gobjSetMidProc(s32, void *);


void titleBattleMenuInit(s32 arg0, s32 arg1) {
    gTitleSubCursor = 0;
    func_8001B204(0, 0x7D0, (s16) ((gTitleSubCursor * 0xA) + 0x8A), D_801CEDA4);
    func_8001B204(1, 0x7D0, 0x8A, D_801CEDB8);
    func_8001B204(2, 0x7D0, 0x94, D_801CEDCC);
    func_8001B204(3, 0x7D0, 0x9E, D_801CEDE0);
    func_8001B204(4, 0x7D0, 0xA8, D_801CEDF4);
    func_8001B204(5, 0, 0, D_801CEE08);
    func_8001B204(6, 0, 0, D_801CEE0C);
    paramInitAll();
    gobjSetMidProc(arg0, titleBattleMenuMain);
}
#undef gobjSetMidProc

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE10[0x14] =
    "\241\374               \000\000";

#define D_801C56B8 D_801C56B8__titleBattleMenuMain
#define D_801CEE10 D_801CEE10__titleBattleMenuMain
#define titleBattleVsIdle titleBattleVsIdle__titleBattleMenuMain
#define titleCreatureMenuInit titleCreatureMenuInit__titleBattleMenuMain
#define titleDataEditInit titleDataEditInit__titleBattleMenuMain
#define titleMenuRedraw titleMenuRedraw__titleBattleMenuMain

extern const u8 D_801CEE10[];
extern u8 D_801C56B8[];
void titleBattleVsIdle();
void titleCreatureMenuInit();
void titleDataEditInit();
void titleMenuRedraw();

void titleBattleMenuMain(s32 arg0, s32 arg1) {
    if (titleStickPressed() & 0x800) {
        if (gTitleSubCursor == 0) {
            gTitleSubCursor = 3;
        } else {
            gTitleSubCursor -= 1;
        }
    }
    if (titleStickPressed() & 0x400) {
        if (gTitleSubCursor == 3) {
            gTitleSubCursor = 0;
        } else {
            gTitleSubCursor += 1;
        }
    }
    func_8001B204(0, 0x7D0, (s16)(gTitleSubCursor * 10 + 0x8A), D_801CEE10);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, D_801C56B8);
    }
    if (titlePadPressed() & 0xB000) {
        if (gTitleSubCursor == 0) goto case0;
        if (gTitleSubCursor == 1) goto case1;
        if (gTitleSubCursor == 2) goto case2;
        if (gTitleSubCursor != 3) goto end;
        goto case3;
case0:
        joyResetRepeat(0);
        sndPlay(10);
        func_8012FE50(20, 190, 1, 1, 0);
        gobjSetMidProc(arg0, titleBattleVsIdle);
        return;
case1:
        gobjSetMidProc(arg0, titleCreatureMenuInit);
        return;
case2:
        joyResetRepeat(0);
        sndPlay(8);
        gobjSetMidProc(arg0, titleDataEditInit);
        return;
case3:
        gobjSetMidProc(arg0, titleMenuRedraw);
        return;
    }
end:
    ;
}
#undef D_801C56B8
#undef D_801CEE10
#undef titleBattleVsIdle
#undef titleCreatureMenuInit
#undef titleDataEditInit
#undef titleMenuRedraw


void titleBattleVsIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE24[0x14] =
    "%mCREATURE BATTLE\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE38[0xC] =
    "\241\374         ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE44[0xC] =
    " 5 MATCHES\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE50[0xC] =
    " SURVIVAL \000";

/* Readonly diagnostics, formerly D_801CEE5C.s. */
const u8 D_801CEE5C[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEE60.s. */
const u8 D_801CEE60[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEE64.s. */
const u8 D_801CEE64[0x4] =
    "\000\000\000";

#define gobjSetMidProc gobjSetMidProc__titleCreatureMenuInit
#define titleCreatureMenuMain titleCreatureMenuMain__titleCreatureMenuInit

extern void gobjSetMidProc(s32, void *);
extern void titleCreatureMenuMain();

void titleCreatureMenuInit(s32 arg0, s32 arg1) {
    gTitleSubCursor = 0;
    func_8001B204(0, 0x7D0, 0x8A, D_801CEE24, 2);
    func_8001B204(1, 0x7D0, (s16) ((gTitleSubCursor * 0xA) + 0x94), D_801CEE38);
    func_8001B204(2, 0x7D0, 0x94, D_801CEE44);
    func_8001B204(3, 0x7D0, 0x9E, D_801CEE50);
    func_8001B204(4, 0, 0, D_801CEE5C);
    func_8001B204(5, 0, 0, D_801CEE60);
    func_8001B204(6, 0, 0, D_801CEE64);
    gobjSetMidProc(arg0, titleCreatureMenuMain);
}
#undef gobjSetMidProc
#undef titleCreatureMenuMain

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE68[0xC] =
    "\241\374         ";

#define titleCreatureLoadInit titleCreatureLoadInit__titleCreatureMenuMain
#define titleMenuRedraw titleMenuRedraw__titleCreatureMenuMain
void titleCreatureLoadInit(s32 arg0, s32 arg1);
struct titleMenuRedraw_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void titleMenuRedraw(struct titleMenuRedraw_Struct *arg0, s32 arg1);


extern void battleModeSetMode(s32);
void titleCreatureMenuMain(s32 arg0, s32 arg1) {
    if ((titleStickPressed() & 0x800) && (gTitleSubCursor == 1)) {
        gTitleSubCursor = 0;
    }
    if ((titleStickPressed() & 0x400) && (gTitleSubCursor == 0)) {
        gTitleSubCursor = 1;
    }
    func_8001B204(1, 0x7D0, (s16) (gTitleSubCursor * 10 + 0x94), D_801CEE68);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, titleMenuRedraw);
    }
    if (titlePadPressed() & 0xB000) {
        sndPlay(8);
        battleModeSetMode(gTitleSubCursor);
        gobjSetMidProc(arg0, titleCreatureLoadInit);
    }
}
#undef titleCreatureLoadInit
#undef titleMenuRedraw

#define gobjDestroy gobjDestroy__titleCreatureLoadInit
#define gobjSetMidProc gobjSetMidProc__titleCreatureLoadInit
#define titleCreatureLoadOpen titleCreatureLoadOpen__titleCreatureLoadInit
extern void gobjDestroy(void *);
extern void gobjSetMidProc(s32, void *);

extern void titleCreatureLoadOpen();

void titleCreatureLoadInit(s32 arg0, s32 arg1) {
    joyResetRepeat(0);
    gobjDestroy(gTitleLogoObj);
    gobjDestroy(D_801CC8B8);
    gTitleLogoObj = 0;
    D_801CC8B8 = 0;
    D_801CC8BC = gobjCreateChild(arg0, &D_80044090);
    gobjSetMidProc(arg0, &titleCreatureLoadOpen);
}
#undef gobjDestroy
#undef gobjSetMidProc
#undef titleCreatureLoadOpen

#define gobjSetMidProc gobjSetMidProc__titleCreatureLoadOpen
#define titleCreatureStart titleCreatureStart__titleCreatureLoadOpen

extern void gobjSetMidProc(void *, s32);
extern void titleCreatureStart();

void titleCreatureLoadOpen(s32 arg0, s32 arg1) {
    pakTitleLoadInit();
    gobjSetMidProc(arg0, &titleCreatureStart);
}
#undef gobjSetMidProc
#undef titleCreatureStart

#define titleCreatureIdle titleCreatureIdle__titleCreatureStart
void titleCreatureIdle(s32 arg0, s32 arg1);

void titleCreatureStart(s32 arg0, s32 arg1) {
    u8 sp27;

    if ((sp27 = pakTitleLoadUpdate()) == 1) {
        func_80142570();
        func_800179B0(0);
        if (D_801CC8BC != 0) {
            gobjDestroy(D_801CC8BC);
            D_801CC8BC = 0;
        }
        if (pakSelectedArea() < 3) {
            battleModeSetPlayerCreature(0);
        } else {
            battleModeSetPlayerCreature(1);
        }
        if (pakSelectedArea() == 0xFF) {
            battleModeSetClearFlag(1);
        } else {
            battleModeSetClearFlag(0);
        }
        if (gTitleSubCursor == 0) {
            battleModePickOpponents();
        }
        battleModeSetNextOpponent();
        sndPlay(0xA);
        arg1 = battleModeGetOpponentRoom();
        func_8012FE50(0x20, arg1 & 0xFFFF, 1, 1, 0);
        gobjSetMidProc(arg0, titleCreatureIdle);
    }
    if (sp27 == 2) {
        func_8012FE50(0x17, 0x73, 1, 1, 0);
        gobjSetMidProc(arg0, titleCreatureIdle);
    }
}
#undef titleCreatureIdle


void titleCreatureIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define gobjDestroy gobjDestroy__titleDataEditInit
#define gobjSetMidProc gobjSetMidProc__titleDataEditInit
#define titleDataEditOpen titleDataEditOpen__titleDataEditInit

extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, s32);
extern void titleDataEditOpen();

void titleDataEditInit(s32 arg0, s32 arg1) {
    gobjDestroy(gTitleLogoObj);
    gobjDestroy(D_801CC8B8);
    gTitleLogoObj = 0;
    D_801CC8B8 = 0;
    D_801CC8BC = gobjCreateChild(arg0, D_80044090);
    gobjSetMidProc(arg0, titleDataEditOpen);
}
#undef gobjDestroy
#undef gobjSetMidProc
#undef titleDataEditOpen

#define titleDataEditMain titleDataEditMain__titleDataEditOpen
void titleDataEditMain(s32 arg0, s32 arg1);


void titleDataEditOpen(s32 arg0, s32 arg1) {
    pakEditMenuInit();
    D_801CC8C0 = gobjCreateChild(arg0, D_801CCA34);
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    gobjSetMidProc(arg0, titleDataEditMain);
}
#undef titleDataEditMain

#define gobjSetMidProc gobjSetMidProc__titleDataEditMain
#define titleDataEditIdle titleDataEditIdle__titleDataEditMain

extern void gobjSetMidProc(s32, void *);
extern void titleDataEditIdle();

void titleDataEditMain(s32 arg0, s32 arg1) {
    if (pakEditMenuUpdate() & 0xFF) {
        func_80142570();
        func_800179B0(0);
        if (D_801CC8BC != 0) {
            gobjDestroy(D_801CC8BC);
            D_801CC8BC = 0;
        }
        if (D_801CC8C0 != 0) {
            gobjDestroy(D_801CC8C0);
            D_801CC8C0 = 0;
        }
        joyResetRepeat(0);
        func_8012FE50(0x17, 0x73, 1, 1, 0);
        gobjSetMidProc(arg0, titleDataEditIdle);
    }
}
#undef gobjSetMidProc
#undef titleDataEditIdle


void titleDataEditIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE74[0xC] =
    "\241\374        \000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE80[0xC] =
    "%p STEREO  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE8C[0xC] =
    "%p MONAURAL";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEE98[0xC] =
    " EXIT    \000\000";

/* Readonly diagnostics, formerly D_801CEEA4.s. */
const u8 D_801CEEA4[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEEA8.s. */
const u8 D_801CEEA8[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEEAC.s. */
const u8 D_801CEEAC[0x4] =
    "\000\000\000";

void titleSoundMenuInit(s32 arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v1;

    if (D_801BBF0A[0x32] == 0) {
        var_v0 = 2;
        var_v1 = 6;
        gTitleSubCursor = 0;
    } else {
        var_v0 = 6;
        var_v1 = 2;
        gTitleSubCursor = 1;
    }
    func_8001B204(0, 0x7D0, (s16) ((gTitleSubCursor * 0xA) + 0x8A), D_801CEE74);
    func_8001B204(1, 0x7D0, 0x8A, D_801CEE80, var_v0);
    func_8001B204(2, 0x7D0, 0x94, D_801CEE8C, var_v1);
    func_8001B204(3, 0x7D0, 0x9E, D_801CEE98);
    func_8001B204(4, 0, 0, D_801CEEA4);
    func_8001B204(5, 0, 0, D_801CEEA8);
    func_8001B204(6, 0, 0, D_801CEEAC);
    gobjSetMidProc(arg0, titleSoundMenuMain);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEB0[0xC] =
    "\241\374        \000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEBC[0xC] =
    "%p STEREO  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEC8[0xC] =
    "%p MONAURAL";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEED4[0xC] =
    "%p STEREO  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEE0[0xC] =
    "%p MONAURAL";

#define D_801C56B8 D_801C56B8__titleSoundMenuMain
#define D_801CEEB0 D_801CEEB0__titleSoundMenuMain
#define D_801CEEBC D_801CEEBC__titleSoundMenuMain
#define D_801CEEC8 D_801CEEC8__titleSoundMenuMain
#define D_801CEED4 D_801CEED4__titleSoundMenuMain
#define D_801CEEE0 D_801CEEE0__titleSoundMenuMain
#define titleMenuRedraw titleMenuRedraw__titleSoundMenuMain
#define titleMenuRedraw_Struct titleMenuRedraw_Struct__titleSoundMenuMain
extern u8 D_801C56B8[];
struct titleMenuRedraw_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
extern void titleMenuRedraw(struct titleMenuRedraw_Struct *arg0, s32 arg1);

extern const u8 D_801CEEB0[];
extern const u8 D_801CEEBC[];
extern const u8 D_801CEEC8[];
extern const u8 D_801CEED4[];
extern const u8 D_801CEEE0[];

void titleSoundMenuMain(s32 arg0, s32 arg1) {
    if (titleStickPressed() & 0x800) {
        if (gTitleSubCursor == 0) {
            gTitleSubCursor = 2;
        } else {
            gTitleSubCursor -= 1;
        }
    }
    if (titleStickPressed() & 0x400) {
        if (gTitleSubCursor == 2) {
            gTitleSubCursor = 0;
        } else {
            gTitleSubCursor += 1;
        }
    }
    func_8001B204(0, 0x7D0, (s16)(gTitleSubCursor * 0xA + 0x8A), D_801CEEB0);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, D_801C56B8);
    }
    if (titlePadPressed() & 0xB000) {
        if (gTitleSubCursor == 0) goto c0;
        if (gTitleSubCursor == 1) goto c1;
        if (gTitleSubCursor != 2) goto end;
        if (1) goto c2;
c0:
        sndPlay(5);
        func_8001B204(1, 0x7D0, 0x8A, D_801CEEBC, 2);
        func_8001B204(2, 0x7D0, 0x94, D_801CEEC8, 6);
        D_801BBF0A[0x32] = 0;
        goto end;
c1:
        sndPlay(6);
        func_8001B204(1, 0x7D0, 0x8A, D_801CEED4, 6);
        func_8001B204(2, 0x7D0, 0x94, D_801CEEE0, 2);
        D_801BBF0A[0x32] = 1;
        goto end;
c2:
        gobjSetMidProc(arg0, (void *)titleMenuRedraw);
    }
end:
    return;
}
#undef D_801C56B8
#undef D_801CEEB0
#undef D_801CEEBC
#undef D_801CEEC8
#undef D_801CEED4
#undef D_801CEEE0
#undef titleMenuRedraw
#undef titleMenuRedraw_Struct



/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEEC[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEEF8[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF04[0xC] =
    "%p NORMAL  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF10[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF1C[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF28[0xC] =
    "%p NORMAL  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF34[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF40[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF4C[0xC] =
    "%p NORMAL  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF58[0xC] =
    "\241\374        \000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF64[0xC] =
    " EXIT    \000\000";

/* Readonly diagnostics, formerly D_801CEF70.s. */
const u8 D_801CEF70[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEF74.s. */
const u8 D_801CEF74[0x4] =
    "\000\000\000";

void titleDifficultyMenuInit(s32 arg0, s32 arg1) {
    if (D_801BBC0D != 0) {
        if (D_801BBC0D != 1) {
            if (D_801BBC0D == 2) {
                func_8001B204(1, 0x7D0, 0x8A, D_801CEEEC, 2);
                func_8001B204(2, 0x7D0, 0x94, D_801CEEF8, 6);
                func_8001B204(3, 0x7D0, 0x9E, D_801CEF04, 6);
                gTitleSubCursor = 0;
            }
        } else {
            func_8001B204(1, 0x7D0, 0x8A, D_801CEF10, 6);
            func_8001B204(2, 0x7D0, 0x94, D_801CEF1C, 2);
            func_8001B204(3, 0x7D0, 0x9E, D_801CEF28, 6);
            gTitleSubCursor = 1;
        }
    } else {
        func_8001B204(1, 0x7D0, 0x8A, D_801CEF34, 6);
        func_8001B204(2, 0x7D0, 0x94, D_801CEF40, 6);
        func_8001B204(3, 0x7D0, 0x9E, D_801CEF4C, 2);
        gTitleSubCursor = 2;
    }
    func_8001B204(0, 0x7D0, (s16) ((gTitleSubCursor * 0xA) + 0x8A), D_801CEF58);
    func_8001B204(4, 0x7D0, 0xA8, D_801CEF64);
    func_8001B204(5, 0, 0, D_801CEF70);
    func_8001B204(6, 0, 0, D_801CEF74);
    gobjSetMidProc(arg0, titleDifficultyMenuMain);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF78[0xC] =
    "\241\374        \000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF84[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF90[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEF9C[0xC] =
    "%p NORMAL  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFA8[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFB4[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFC0[0xC] =
    "%p NORMAL  ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFCC[0xC] =
    "%p ULTIMATE";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFD8[0xC] =
    "%p HARD    ";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFE4[0xC] =
    "%p NORMAL  ";

#define D_801C3940 D_801C3940__titleDifficultyMenuMain
#define D_801CEF78 D_801CEF78__titleDifficultyMenuMain
#define D_801CEF84 D_801CEF84__titleDifficultyMenuMain
#define D_801CEF90 D_801CEF90__titleDifficultyMenuMain
#define D_801CEF9C D_801CEF9C__titleDifficultyMenuMain
#define D_801CEFA8 D_801CEFA8__titleDifficultyMenuMain
#define D_801CEFB4 D_801CEFB4__titleDifficultyMenuMain
#define D_801CEFC0 D_801CEFC0__titleDifficultyMenuMain
#define D_801CEFCC D_801CEFCC__titleDifficultyMenuMain
#define D_801CEFD8 D_801CEFD8__titleDifficultyMenuMain
#define D_801CEFE4 D_801CEFE4__titleDifficultyMenuMain

extern const u8 D_801CEF78[];
extern const u8 D_801CEF84[];
extern const u8 D_801CEF90[];
extern const u8 D_801CEF9C[];
extern const u8 D_801CEFA8[];
extern const u8 D_801CEFB4[];
extern const u8 D_801CEFC0[];
extern const u8 D_801CEFCC[];
extern const u8 D_801CEFD8[];
extern const u8 D_801CEFE4[];
extern u8 D_801C3940[];

void titleDifficultyMenuMain(s32 arg0, s32 arg1) {
    if (titleStickPressed() & 0x800) {
        if (gTitleSubCursor == 0) {
            gTitleSubCursor = 3;
        } else {
            gTitleSubCursor -= 1;
        }
    }
    if (titleStickPressed() & 0x400) {
        if (gTitleSubCursor == 3) {
            gTitleSubCursor = 0;
        } else {
            gTitleSubCursor += 1;
        }
    }
    func_8001B204(0, 0x7D0, (s16)(gTitleSubCursor * 10 + 0x8A), D_801CEF78);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, D_801C3940);
    }
    if (titlePadPressed() & 0xB000) {
        if (gTitleSubCursor == 0) goto c0;
        if (gTitleSubCursor == 1) goto c1;
        if (gTitleSubCursor == 2) goto c2;
        if (gTitleSubCursor != 3) goto end;
        goto c3;
c0:
        func_8001B204(1, 0x7D0, 0x8A, D_801CEF84, 2);
        func_8001B204(2, 0x7D0, 0x94, D_801CEF90, 6);
        func_8001B204(3, 0x7D0, 0x9E, D_801CEF9C, 6);
        D_801BBC0D = 2;
        goto end;
c1:
        func_8001B204(1, 0x7D0, 0x8A, D_801CEFA8, 6);
        func_8001B204(2, 0x7D0, 0x94, D_801CEFB4, 2);
        func_8001B204(3, 0x7D0, 0x9E, D_801CEFC0, 6);
        D_801BBC0D = 1;
        goto end;
c2:
        func_8001B204(1, 0x7D0, 0x8A, D_801CEFCC, 6);
        func_8001B204(2, 0x7D0, 0x94, D_801CEFD8, 6);
        func_8001B204(3, 0x7D0, 0x9E, D_801CEFE4, 2);
        D_801BBC0D = 0;
        goto end;
c3:
        gobjSetMidProc(arg0, titleNewGameMenuInit);
    }
end:
    return;
}
#undef D_801C3940
#undef D_801CEF78
#undef D_801CEF84
#undef D_801CEF90
#undef D_801CEF9C
#undef D_801CEFA8
#undef D_801CEFB4
#undef D_801CEFC0
#undef D_801CEFCC
#undef D_801CEFD8
#undef D_801CEFE4



/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CEFF0[0x4] =
    "\241\374\000";

/* Readonly diagnostics, formerly D_801CEFF4.s. */
const u8 D_801CEFF4[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_801CEFF8.s. */
const u8 D_801CEFF8[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly D_801CF008.s. */
const u8 D_801CF008[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly D_801CF01C.s. */
const u8 D_801CF01C[0x8] =
    "%pLOW\000\000";

/* Readonly diagnostics, formerly D_801CF024.s. */
const u8 D_801CF024[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly D_801CF034.s. */
const u8 D_801CF034[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly D_801CF048.s. */
const u8 D_801CF048[0x8] =
    "%pLOW\000\000";

/* Readonly diagnostics, formerly D_801CF050.s. */
const u8 D_801CF050[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly D_801CF060.s. */
const u8 D_801CF060[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly D_801CF074.s. */
const u8 D_801CF074[0x8] =
    "%pLOW\000\000";

/* Readonly diagnostics, formerly D_801CF07C.s. */
const u8 D_801CF07C[0x8] =
    "EXIT\000\000\000";

/* Readonly diagnostics, formerly D_801CF084.s. */
const u8 D_801CF084[0x4] =
    "\000\000\000";

void titleResolutionMenuInit(s32 arg0, s32 arg1) {
    gTitleSubCursor = 0;
    if (func_801302CC() != 0) {
        gTitleSubCursor = 1;
    } else if (func_80130290() != 0) {
        gTitleSubCursor = 0;
    } else {
        gTitleSubCursor = 2;
    }
    func_8001B204(0, 0x6B, (s16) ((gTitleSubCursor * 0xA) + 0x8A), D_801CEFF0);
    func_8001B204(1, 0, 0, D_801CEFF4);
    D_801CFD0E = mainIsHiRes();
    if (func_801302CC() != 0) {
        D_801CFD0E = 2;
    }
    if (D_801CFD0E == 0) goto case0;
    if (D_801CFD0E == 1) goto case1;
    if (D_801CFD0E != 2) goto done;
    goto case2;
case0:
    func_8001B204(2, 0x73, 0x8A, D_801CEFF8, 6);
    func_8001B204(3, 0x73, 0x94, D_801CF008, 6);
    func_8001B204(4, 0x73, 0x9E, D_801CF01C, 2);
    goto done;
case1:
    func_8001B204(2, 0x73, 0x8A, D_801CF024, 2);
    func_8001B204(3, 0x73, 0x94, D_801CF034, 6);
    func_8001B204(4, 0x73, 0x9E, D_801CF048, 6);
    goto done;
case2:
    func_8001B204(2, 0x73, 0x8A, D_801CF050, 6);
    func_8001B204(3, 0x73, 0x94, D_801CF060, 2);
    func_8001B204(4, 0x73, 0x9E, D_801CF074, 6);
done:
    func_8001B204(5, 0x73, 0xA8, D_801CF07C);
    func_8001B204(6, 0, 0, D_801CF084);
    gobjSetMidProc(arg0, titleResolutionMenuMain);
}

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF088[0x4] =
    "\241\374\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF08C[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF09C[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0B0[0x8] =
    "%pLOW\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0B8[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0C8[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0DC[0x8] =
    "%pLOW\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0E4[0x10] =
    "%pHIGH NORMAL\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF0F4[0x14] =
    "%pHIGH LETTER\241\270BOX\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF108[0x8] =
    "%pLOW\000\000";

#define D_80037750 D_80037750__titleResolutionMenuMain
#define D_801CF088 D_801CF088__titleResolutionMenuMain
#define D_801CF08C D_801CF08C__titleResolutionMenuMain
#define D_801CF09C D_801CF09C__titleResolutionMenuMain
#define D_801CF0B0 D_801CF0B0__titleResolutionMenuMain
#define D_801CF0B8 D_801CF0B8__titleResolutionMenuMain
#define D_801CF0C8 D_801CF0C8__titleResolutionMenuMain
#define D_801CF0DC D_801CF0DC__titleResolutionMenuMain
#define D_801CF0E4 D_801CF0E4__titleResolutionMenuMain
#define D_801CF0F4 D_801CF0F4__titleResolutionMenuMain
#define D_801CF108 D_801CF108__titleResolutionMenuMain
#define gfxSetHiResVariant gfxSetHiResVariant__titleResolutionMenuMain
#define func_80130264 func_80130264__titleResolutionMenuMain
#define titleResolutionIdle titleResolutionIdle__titleResolutionMenuMain
#define titleMenuRedraw titleMenuRedraw__titleResolutionMenuMain
#define titleMenuRedraw_Struct titleMenuRedraw_Struct__titleResolutionMenuMain
struct titleMenuRedraw_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
extern void titleMenuRedraw(struct titleMenuRedraw_Struct *arg0, s32 arg1);
extern void gfxSetHiResVariant(s32);
extern s32 func_80130264(void);
extern s16 D_80037750;
extern const u8 D_801CF088[];
extern const u8 D_801CF08C[];
extern const u8 D_801CF09C[];
extern const u8 D_801CF0B0[];
extern const u8 D_801CF0B8[];
extern const u8 D_801CF0C8[];
extern const u8 D_801CF0DC[];
extern const u8 D_801CF0E4[];
extern const u8 D_801CF0F4[];
extern const u8 D_801CF108[];
void titleResolutionIdle(s32 arg0, s32 arg1);

void titleResolutionMenuMain(s32 arg0, s32 arg1) {
    if (titleStickPressed() & 0x800) {
        if (gTitleSubCursor == 0) {
            gTitleSubCursor = 3;
        } else {
            gTitleSubCursor -= 1;
        }
    }
    if (titleStickPressed() & 0x400) {
        if (gTitleSubCursor == 3) {
            gTitleSubCursor = 0;
        } else {
            gTitleSubCursor += 1;
        }
    }
    func_8001B204(0, 0x6B, (s16)(gTitleSubCursor * 10 + 0x8A), D_801CF088);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, titleMenuRedraw);
    }
    if (titlePadPressed() & 0xB000) {
      switch (gTitleSubCursor) {
        case 0: {
            func_8001B204(2, 0x73, 0x8A, D_801CF08C, 2);
            func_8001B204(3, 0x73, 0x94, D_801CF09C, 6);
            func_8001B204(4, 0x73, 0x9E, D_801CF0B0, 6);
            D_801CFD0E = 1;
            break;
        }
        case 1: {
            func_8001B204(2, 0x73, 0x8A, D_801CF0B8, 6);
            func_8001B204(3, 0x73, 0x94, D_801CF0C8, 2);
            func_8001B204(4, 0x73, 0x9E, D_801CF0DC, 6);
            D_801CFD0E = 2;
            break;
        }
        case 2: {
            func_8001B204(2, 0x73, 0x8A, D_801CF0E4, 6);
            func_8001B204(3, 0x73, 0x94, D_801CF0F4, 6);
            func_8001B204(4, 0x73, 0x9E, D_801CF108, 2);
            D_801CFD0E = 0;
            break;
        }
        case 3: {
            if (((D_801CFD0E == 1) && func_80130290()) ||
                ((D_801CFD0E == 2) && func_801302CC()) ||
                ((D_801CFD0E == 0) && !func_80130264())) {
                gobjSetMidProc(arg0, titleMenuRedraw);
                return;
            }
            if (D_801CFD0E == 2) {
                gfxSetHiResVariant(1);
                D_801CFD0E = 1;
            } else {
                gfxSetHiResVariant(0);
            }
            D_80037750 = D_801CFD0E + 1;
            gobjSetMidProc(arg0, titleResolutionIdle);
            break;
        }
      }
    }
}
#undef D_80037750
#undef D_801CF088
#undef D_801CF08C
#undef D_801CF09C
#undef D_801CF0B0
#undef D_801CF0B8
#undef D_801CF0C8
#undef D_801CF0DC
#undef D_801CF0E4
#undef D_801CF0F4
#undef D_801CF108
#undef gfxSetHiResVariant
#undef func_80130264
#undef titleResolutionIdle
#undef titleMenuRedraw
#undef titleMenuRedraw_Struct


void titleResolutionIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}




/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF110[0x10] =
    "\241\374           \000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF120[0x10] =
    " NEW GAME   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF130[0x10] =
    " CONTINUE   \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF140[0x10] =
    " BATTLE MODE\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF150[0x10] =
    " SOUND      \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF160[0x10] =
    " RESOLUTION \000\000\000";

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF170[0x20] =
    "%p RESOLUTION \000\000"
    " DEBUG MODE \000\000\000";

void titleMenuRedraw(struct titleMenuRedraw_Struct *arg0, s32 arg1) {
    arg0->unk3C = 0x384;
    func_8001B204(0, 0x7D0, (s16) ((gTitleCursor * 0xA) + 0x76), D_801CF110);
    func_8001B204(1, 0x7D0, 0x76, D_801CF120);
    func_8001B204(2, 0x7D0, 0x80, D_801CF130);
    func_8001B204(3, 0x7D0, 0x8A, D_801CF140);
    func_8001B204(4, 0x7D0, 0x94, D_801CF150);
    if (gExpansionPak == 1) {
        func_8001B204(5, 0x7D0, 0x9E, D_801CF160);
    } else {
        func_8001B204(5, 0x7D0, 0x9E, D_801CF170, 6);
    }
    gobjSetMidProc(arg0, titleMenuMain);
}

#define titleFadeOutStart titleFadeOutStart__obj167Init
#define obj167Main obj167Main__obj167Init

extern s32 titleFadeOutStart();
extern void obj167Main();

void obj167Init(s32 arg0, s32 arg1) {
    D_801CC8BC = gobjCreateChild(arg0, &D_80044090);
    titleFadeOutStart(0x64);
    gobjSetMidProc(arg0, &obj167Main);
}
#undef titleFadeOutStart
#undef obj167Main

/* Readonly diagnostics, formerly frozen rodata_801C0B30_801CEB88. */
const u8 D_801CF190[0xD0] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/titlescreen.c\000"
    "\241\343\241\343\245\353\241\274\245\327\245\307\245\342\244\313\260\334\271\324\241\344\241\344\n\000\000\000"
    "\241\343\245\353\241\274\245\327\245\307\245\342\245\253\245\246\245\363\245\310\244\254\264\373\304\352\303\315\244\362\261\333\244\250\244\336\244\267\244\277\244\316\244\307\275\351\264\374\262\275\244\267\244\336\244\271\241\344\n\000"
    "[\245\353\241\274\245\327\245\307\245\342\245\253\245\246\245\363\245\310 : %d]\n\000\000"
    "[\301\375\262\303\270\345\245\353\241\274\245\327\245\307\245\342\245\253\245\246\245\363\245\310 : %d]\n\000\000\000";

#define obj167WaitFadeIn obj167WaitFadeIn__obj167Main
void obj167WaitFadeIn(s32 arg0, s32 arg1);


void obj167Main(s32 arg0, s32 arg1) {
    if (gTitleFadeState == 2) {
        func_8011AAF4(&D_801CF190, 0x833, arg0, 0, 1, 3.0f, 0.0f, 120.0f, -22.0f, 3.0f, 0.0f, 42.5f, 0.0f, 0.0f, 30.0f, -1, -1);
        pakBattleLoadInit();
        D_801CC8B4 = gobjCreateChild(arg0, D_801CC9F8);
        titleFadeInStart(-0x14);
        gobjSetMidProc(arg0, (void *)obj167WaitFadeIn);
    }
}
#undef obj167WaitFadeIn

#define obj167LoadMenu obj167LoadMenu__obj167WaitFadeIn

extern void obj167LoadMenu();

void obj167WaitFadeIn(s32 arg0, s32 arg1) {
    if (gTitleFadeState == 0) {
        gobjSetMidProc(arg0, obj167LoadMenu);
    }
}
#undef obj167LoadMenu

#define obj167Idle obj167Idle__obj167LoadMenu

extern void obj167Idle();

void obj167LoadMenu(s32 arg0, s32 arg1) {
    s32 sp24;

    sp24 = pakBattleLoadUpdate();
    if (sp24 == 1) {
        func_80142570();
        func_800179B0(0);
        func_8012FE50(0x20, 0xC0, 1, 1, 0);
        gobjSetMidProc(arg0, obj167Idle);
    }
    if (sp24 == 2) {
        func_80142570();
        func_800179B0(0);
        func_8012FE50(0x17, 0x73, 1, 1, 0);
        gobjSetMidProc(arg0, obj167Idle);
    }
}
#undef obj167Idle


void obj167Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



typedef struct titleStartLoopDemo_StructEntry {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
} titleStartLoopDemo_StructEntry;

typedef struct titleStartLoopDemo_StructState {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x172];
    u16 unk178;
} titleStartLoopDemo_StructState;

extern titleStartLoopDemo_StructEntry D_801CC988[];

#define D_801CC988 D_801CC988__titleStartLoopDemo
#define titleStartLoopDemo_StructEntry titleStartLoopDemo_StructEntry__titleStartLoopDemo
#define titleStartLoopDemo_StructState titleStartLoopDemo_StructState__titleStartLoopDemo

typedef struct titleStartLoopDemo_StructEntry {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u16 unk6;
} titleStartLoopDemo_StructEntry;

typedef struct titleStartLoopDemo_StructState {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x172];
    u16 unk178;
} titleStartLoopDemo_StructState;

extern titleStartLoopDemo_StructEntry D_801CC988[];

void titleStartLoopDemo(void) {
    u16 var_t0;
    titleStartLoopDemo_StructEntry *temp_v0;

    var_t0 = ((titleStartLoopDemo_StructState *)&D_801BBBF0)->unk178;
    if ((s32)var_t0 >= 4) {
        var_t0 = ((titleStartLoopDemo_StructState *)&D_801BBBF0)->unk178 = 0;
    }
    temp_v0 = &D_801CC988[var_t0];
    func_8012FE50(temp_v0->unk1, D_801BBBF0.unk4 = temp_v0->unk2, temp_v0->unk5, 1, (s32)temp_v0->unk6);
    ((titleStartLoopDemo_StructState *)&D_801BBBF0)->unk178++;
    flagAClearAll();
    flagBClearAll();
    evtFlagClearAll();
    titleInitGwBytes17();
    paramInitAll();
    joyResetRepeatAll();
}
#undef D_801CC988
#undef titleStartLoopDemo_StructEntry
#undef titleStartLoopDemo_StructState



/* Readonly constants retained after the last ASM donor became C. */





/* hh-owned-pool titleMenuMain 801CF264 801CF27C */
/* hh-owned-pool titleSceneInit 801CF27C 801CF290 */
/* hh-owned-pool titleIntroPartsInit 801CF290 801CF294 */
/* hh-owned-pool titleBackdropInit 801CF294 801CF298 */


/* hh-placed-function obj057Main */
/* hh-placed-function titleShowLogo */
/* hh-layout-unit file024/801C0B30 */
