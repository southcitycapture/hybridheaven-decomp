#define battleShotCreate battleShotCreate__merge_frozen
#include "common.h"

extern f32 D_80389EC8;
extern f32 D_80389ED0;
extern f32 D_80389EE0;
extern f32 D_80389EE4;
extern f32 D_80389EE8;
extern f32 D_8038A034;
extern f32 D_8038A038;
extern f32 D_8038A03C;
extern f32 D_8038A040;
extern f32 D_8038A044;
extern f32 D_8038A048;
extern f32 D_8038A04C;
extern f32 D_8038A064;
extern f32 D_8038A068;
extern f32 D_8038A06C;
extern f32 D_8038A070;
extern f32 D_8038A074;
extern f32 D_8038A078;
extern f32 D_8038A07C;
extern f32 D_8038A080;
extern f32 D_8038A098;
extern f32 D_8038A09C;
extern f32 D_8038A0A0;
extern f32 D_8038A0A4;
extern f32 D_8038A0A8;
extern f32 D_8038A0AC;
extern f32 D_8038A0B0;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f64 D_80389ED8;
extern f64 D_8038A088;
extern f64 D_8038A090;
extern s32 D_8013A334(void *, s32, s32, u16);
extern s32 D_801BBCCC;
extern s32 D_801DB6B8(void *, void *, s32);
extern s32 D_8035A3D8();
extern s32 gBattleShotHitFxObj;
extern s32 randInt();
extern s32 battleFighterRotateToOpponent();
#define battleShotItemElement battleShotItemElement__decl
extern s32 battleShotItemElement();
extern s32 battleSpecialShotElement(u8, void *);
extern s32 battleShotElement(void *arg0);
extern s8 D_801BCC25;
extern u16 motionScaleFrames(s32);
extern u8 gProcDobjs[];
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC21;
extern u8 D_801E4070[];
extern u8 gBattleFighter0LightDl[];
extern u8 gBattleFighter1LightDl[];
extern u8 D_80385590[];
extern u8 D_803855A0[];
extern u8 D_803855B0[];
extern u8 D_803855C0[];
extern u8 D_803855D0[];
extern u8 D_803855E0[];
extern u8 D_803855F0[];
extern u8 D_80385600[];
extern u8 D_80385610[];
extern u8 D_80385620[];
extern u8 D_80385630[];
extern u8 D_80385640[];
extern void D_800058DC();
extern void D_801CE330(void *, s32, f32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern void gobjDestroy();
extern void gobjSetMidProc(void *arg0, void *arg1);
extern s32 gobjCollectDobjs(void *);
extern void motionResetBlend(void *, void *);
extern s32 motionClearHold(s32 *, u16 *);
extern void sndPlay(s32 arg0);
extern void objCommonHumanDestruct();
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void humanoidSetHandModels();
extern void modelPlayVoiceResetExtra(void *, void *, s32);
extern void func_801CBE04(void *arg0, void *arg1);
extern void func_801CBE90(void *, void *);
extern void func_801CE1C8(void *, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, s32);
extern void func_801CE330(void *, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern s32 func_801DB6B8(s32, s32, u8);
extern s32 battleFighterRumblePlay(s32, u16, u8);
extern void battleItemFxWaitEnd();
extern void battleItemFxBoosterEnd();
extern void battleItemFxRingEraserMiss();
extern void battleItemFxRingEraserMissEnd();
extern void battleItemFxDrainerHit();
extern void battleItemFxDrainerEnd();
extern void battleItemRestoreMotion(void *, void *);
extern void battleItemUseSelfEnd();
extern void battleItemRingEraserReact();
extern void battleItemRingEraserSucceed(void *arg0, s32 arg1);
extern void battleItemRingEraserFail(void *arg0, s32 arg1);
extern void battleItemUseWaitFx(void *arg0, s32 arg1);
extern void battleItemUseOnOpponentEnd();
extern void battleItemRingEraserVanish(s32 arg1, s32 arg2);
extern void battleBlinkLightMain();
#define battleShotMissPos battleShotMissPos__decl
extern void battleShotMissPos(f32 *, void *, void *, s32, f32, f32);
extern void battleShotFireFromNode(void *arg0, s32 arg1, u16 arg2);
extern void battleShotFireBetweenNodes(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#define battleShotSetColors battleShotSetColors__decl
extern void battleShotSetColors();
extern void battleShotFly();
#define battleShotHitFxCreate battleShotHitFxCreate__decl
extern void *battleShotHitFxCreate(s32, u8);
extern void battleShotHitFxIce();
extern void battleShotHitFxHurricane();
extern void battleShotHitFxIon();
extern void battleShotItemFire();
extern void battleShotHitTarget();

#define gBattleFxObj gBattleFxObj__battleItemFxStart
#define battleItemFxRestorer battleItemFxRestorer__battleItemFxStart
#define battleItemFxRestorer_StructA battleItemFxRestorer_StructA__battleItemFxStart
#define battleItemFxRestorer_StructArg battleItemFxRestorer_StructArg__battleItemFxStart
#define battleItemFxSuperRestorer battleItemFxSuperRestorer__battleItemFxStart
#define battleItemFxBooster battleItemFxBooster__battleItemFxStart
#define battleItemFxBooster_StructArg battleItemFxBooster_StructArg__battleItemFxStart
#define battleItemFxRingEraser battleItemFxRingEraser__battleItemFxStart
#define battleItemFxRingEraser_Arg battleItemFxRingEraser_Arg__battleItemFxStart
#define battleItemFxRingEraser_Holder battleItemFxRingEraser_Holder__battleItemFxStart
#define battleItemFxRingEraser_Obj battleItemFxRingEraser_Obj__battleItemFxStart
#define battleItemFxRingEraser_Vec6 battleItemFxRingEraser_Vec6__battleItemFxStart
#define battleItemFxDrainer battleItemFxDrainer__battleItemFxStart
#define battleItemFxDrainer_StructD battleItemFxDrainer_StructD__battleItemFxStart
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;
typedef struct battleItemFxRestorer_StructArg {
    u8 pad0[0x6C];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxRestorer_StructArg;
typedef struct battleItemFxBooster_StructArg {
    u8 pad[0x6C];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxBooster_StructArg;
typedef struct battleItemFxRingEraser_Vec6 {
    s32 w[3];
} battleItemFxRingEraser_Vec6;
typedef struct battleItemFxRingEraser_Obj {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x50 - 0x10];
    f32 unk50;
    u8 pad2[0xC8 - 0x54];
    battleItemFxRingEraser_Vec6 unkC8;
    battleItemFxRingEraser_Vec6 unkD4;
} battleItemFxRingEraser_Obj;
typedef struct battleItemFxRingEraser_Holder {
    u8 pad0[0x5C];
    battleItemFxRingEraser_Obj *unk5C;
} battleItemFxRingEraser_Holder;
typedef struct battleItemFxRingEraser_Arg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x6C - 0x10];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
    u8 pad2[0x7C - 0x78];
    u8 unk7C;
    u8 pad3[0x8C - 0x7D];
    battleItemFxRingEraser_Holder *unk8C;
} battleItemFxRingEraser_Arg;
typedef struct battleItemFxDrainer_StructD {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad2[0x4C - 0x37];
    u16 unk4C;
    u16 unk4E;
    u8 pad3[0x6C - 0x50];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
    u8 pad4[0x7C - 0x78];
    u8 unk7C;
} battleItemFxDrainer_StructD;


typedef struct battleItemFxStart_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
} battleItemFxStart_Pos;

typedef struct battleItemFxStart_Mid {
    u8 pad0[0x2C];
    battleItemFxStart_Pos *unk2C;
} battleItemFxStart_Mid;

typedef struct battleItemFxStart_Other {
    u8 pad0[0xE];
    u16 unkE;
} battleItemFxStart_Other;

typedef struct battleItemFxStart_Holder {
    u8 pad0[0x24];
    battleItemFxStart_Mid *unk24;
    u8 pad1[0x5C - 0x28];
    battleItemFxStart_Other *unk5C;
} battleItemFxStart_Holder;

typedef struct battleItemFxStart_Arg {
    u8 pad0[0xC];
    battleItemFxStart_Holder *unkC;
    u8 pad1[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    s16 unk78;
    u16 unk7A;
    u8 unk7C;
    u8 pad2[0x8C - 0x7D];
    battleItemFxStart_Holder *unk8C;
} battleItemFxStart_Arg;

typedef struct battleItemFxStart_G {
    u8 pad0[0xDC];
    battleItemFxStart_Holder *unkDC;
    u8 pad1[0x1035 - 0xE0];
    u8 unk1035;
} battleItemFxStart_G;

extern battleItemFxRestorer_StructA *gBattleFxObj;
void battleItemFxRestorer(battleItemFxRestorer_StructArg *arg0, s32 arg1);
void battleItemFxSuperRestorer(void *arg0, s32 arg1);
void battleItemFxBooster(battleItemFxBooster_StructArg *arg0, s32 arg1);
void battleItemFxRingEraser(battleItemFxRingEraser_Arg *arg0, s32 arg1);
void battleItemFxDrainer(battleItemFxDrainer_StructD *arg0, s32 arg1);

void battleItemFxStart(battleItemFxStart_Arg *arg0, s32 arg1) {
    battleItemFxStart_Other *sp2C;
    battleItemFxStart_Pos *sp30;
    u8 *sp34;

    sp30 = arg0->unkC->unk24->unk2C;
    sp34 = (arg0->unkC != ((battleItemFxStart_G *) gGameWork)->unkDC) ? D_801BC03C : D_801BC3D8;
    sp2C = arg0->unkC->unk5C;
    gBattleFxObj->unk4C = 0;
    if (((battleItemFxStart_G *) gGameWork)->unk1035 == 1) {
        arg0->unk6C = sp30->unk4;
        arg0->unk70 = sp30->unk8;
        arg0->unk74 = sp30->unkC;
        arg0->unk78 = sp30->unk12;
        arg0->unk7A = sp2C->unkE;
        arg0->unk7C = sp34[0x2DA];
        arg0->unk8C = arg0->unkC;
        switch (gBattleFxObj->unk30) {
        case 13:
        case 14:
            gobjSetMidProc(arg0, battleItemFxRestorer);
            break;
        case 15:
            gobjSetMidProc(arg0, battleItemFxSuperRestorer);
            break;
        case 33:
        case 34:
            gobjSetMidProc(arg0, battleItemFxBooster);
            break;
        case 19:
            gobjSetMidProc(arg0, battleItemFxRingEraser);
            break;
        case 35:
        case 36:
        case 37:
            gobjSetMidProc(arg0, battleItemFxDrainer);
            break;
        default:
            gobjSetMidProc(arg0, battleItemFxSuperRestorer);
            break;
        }
    }
}
#undef gBattleFxObj
#undef battleItemFxRestorer
#undef battleItemFxRestorer_StructA
#undef battleItemFxRestorer_StructArg
#undef battleItemFxSuperRestorer
#undef battleItemFxBooster
#undef battleItemFxBooster_StructArg
#undef battleItemFxRingEraser
#undef battleItemFxRingEraser_Arg
#undef battleItemFxRingEraser_Holder
#undef battleItemFxRingEraser_Obj
#undef battleItemFxRingEraser_Vec6
#undef battleItemFxDrainer
#undef battleItemFxDrainer_StructD

#define battleItemFxWaitEnd battleItemFxWaitEnd__battleItemFxRestorer

typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;

typedef struct battleItemFxRestorer_StructArg {
    u8 pad0[0x6C];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxRestorer_StructArg;

s32 func_801CE3F8(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, f32 arg15, s32 arg16);
extern void battleItemFxWaitEnd();
extern battleItemFxRestorer_StructA *gBattleFxObj;

#undef battleItemFxWaitEnd
#define gBattleFxObj gBattleFxObj__battleItemFxRestorer_ae6aefeb
#define battleItemFxRestorer_StructA battleItemFxRestorer_StructA__battleItemFxRestorer_ae6aefeb
#define battleItemFxRestorer_StructArg battleItemFxRestorer_StructArg__battleItemFxRestorer_ae6aefeb
#define battleItemFxWaitEnd battleItemFxWaitEnd__battleItemFxRestorer_ae6aefeb

typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;

typedef struct battleItemFxRestorer_StructArg {
    u8 pad0[0x6C];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxRestorer_StructArg;

extern void battleItemFxWaitEnd();
extern battleItemFxRestorer_StructA *gBattleFxObj;

void battleItemFxRestorer(battleItemFxRestorer_StructArg *arg0, s32 arg1) {
    s32 var_v0;
    s32 var_v1;

    if (gBattleFxObj->unk30 == 0xD) {
        var_v0 = 0xD0;
        var_v1 = 0xFF;
    } else {
        var_v0 = 0xFF;
        var_v1 = 0x40;
    }
    func_801CE3F8(arg0, 4, arg0->unk6C, arg0->unk70, arg0->unk74, 0, var_v0, var_v1, 0xFF, 0, var_v0, var_v1, 0, 7, 0xA, (0.01f), 0xC);
    sndPlay(0x110);
    gBattleFxObj->unk4C = 1;
    gobjSetMidProc(arg0, battleItemFxWaitEnd);
}
#undef gBattleFxObj
#undef battleItemFxRestorer_StructA
#undef battleItemFxRestorer_StructArg
#undef battleItemFxWaitEnd
#define battleItemFxWaitEnd battleItemFxWaitEnd__battleItemFxRestorer
#undef battleItemFxWaitEnd


struct battleItemFxWaitEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};


void battleItemFxWaitEnd(struct battleItemFxWaitEnd_Struct *arg0, s32 arg1) {
    if (arg0->unk4C >= arg0->unk4E + 0x8001) {
        gobjDestroy();
    }
}



#define gBattleFxObj gBattleFxObj__battleItemFxSuperRestorer
#define battleItemFxRestorer_StructA battleItemFxRestorer_StructA__battleItemFxSuperRestorer
#define battleItemFxRestorer_StructArg battleItemFxRestorer_StructArg__battleItemFxSuperRestorer
#define battleItemFxWaitEnd battleItemFxWaitEnd__battleItemFxSuperRestorer
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;
extern battleItemFxRestorer_StructA *gBattleFxObj;
typedef struct battleItemFxRestorer_StructArg {
    u8 pad0[0x6C];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxRestorer_StructArg;
extern void battleItemFxWaitEnd();


void battleItemFxSuperRestorer(battleItemFxRestorer_StructArg *arg0, s32 arg1) {
    func_801CE3F8(arg0, 5, arg0->unk6C, arg0->unk70, arg0->unk74,
                  0xFF, 0xD7, 0, 0xA0, 0xFF, 0xFF, 0xFF,
                  0x20, 6, 0x3C, 0.01f, 0xC);
    sndPlay(0x111);
    gBattleFxObj->unk4C = 1;
    gobjSetMidProc(arg0, battleItemFxWaitEnd);
}
#undef gBattleFxObj
#undef battleItemFxRestorer_StructA
#undef battleItemFxRestorer_StructArg
#undef battleItemFxWaitEnd

void func_80358B48(void) {
}

#define gBattleFxObj gBattleFxObj__battleItemFxBooster
#define gobjSetMidProc gobjSetMidProc__battleItemFxBooster
#define sndPlay sndPlay__battleItemFxBooster
#define battleItemFxBoosterEnd battleItemFxBoosterEnd__battleItemFxBooster

typedef struct battleItemFxBooster_Struct {
    u8 pad[0x30];
    u8 unk30;
    u8 pad31[0x1B];
    s16 unk4C;
} battleItemFxBooster_Struct;

typedef struct battleItemFxBooster_StructArg {
    u8 pad[0x6C];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxBooster_StructArg;

void gobjSetMidProc(void *, void *);
void sndPlay(s32);
extern battleItemFxBooster_Struct *gBattleFxObj;
extern void battleItemFxBoosterEnd();

#undef gBattleFxObj
#undef gobjSetMidProc
#undef sndPlay
#undef battleItemFxBoosterEnd
#define gBattleFxObj gBattleFxObj__battleItemFxBooster_b0af648c
#define gobjSetMidProc gobjSetMidProc__battleItemFxBooster_b0af648c
#define sndPlay sndPlay__battleItemFxBooster_b0af648c
#define battleItemFxBooster_Struct battleItemFxBooster_Struct__battleItemFxBooster_b0af648c
#define battleItemFxBooster_StructArg battleItemFxBooster_StructArg__battleItemFxBooster_b0af648c
#define battleItemFxBoosterEnd battleItemFxBoosterEnd__battleItemFxBooster_b0af648c

typedef struct battleItemFxBooster_Struct {
    u8 pad[0x30];
    u8 unk30;
    u8 pad31[0x1B];
    s16 unk4C;
} battleItemFxBooster_Struct;

typedef struct battleItemFxBooster_StructArg {
    u8 pad[0x6C];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxBooster_StructArg;

void gobjSetMidProc(void *, void *);
void sndPlay(s32);
extern battleItemFxBooster_Struct *gBattleFxObj;
extern void battleItemFxBoosterEnd();

void battleItemFxBooster(battleItemFxBooster_StructArg *arg0, s32 arg1) {
    s32 var_v0;

    if (gBattleFxObj->unk30 == 0x21) {
        var_v0 = 0;
    } else {
        var_v0 = 0x60;
    }
    func_801CE330(arg0, 2, arg0->unk6C, arg0->unk70, arg0->unk74, 0xFF, var_v0, 0, 0xFF, 0xFF, var_v0, 0, 0, 0x1E, 0x5A, (0.01f), 9);
    sndPlay(0x10A);
    gBattleFxObj->unk4C = 1;
    gobjSetMidProc(arg0, battleItemFxBoosterEnd);
}
#undef gBattleFxObj
#undef gobjSetMidProc
#undef sndPlay
#undef battleItemFxBooster_Struct
#undef battleItemFxBooster_StructArg
#undef battleItemFxBoosterEnd
#define gBattleFxObj gBattleFxObj__battleItemFxBooster
#define gobjSetMidProc gobjSetMidProc__battleItemFxBooster
#define sndPlay sndPlay__battleItemFxBooster
#define battleItemFxBoosterEnd battleItemFxBoosterEnd__battleItemFxBooster
#undef gBattleFxObj
#undef gobjSetMidProc
#undef sndPlay
#undef battleItemFxBoosterEnd


struct battleItemFxBoosterEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};


void battleItemFxBoosterEnd(struct battleItemFxBoosterEnd_Struct *arg0, s32 arg1) {
    if (arg0->unk4C >= arg0->unk4E + 0x8001) {
        gobjDestroy();
    }
}

#define battleItemFxRingEraserHitEnd battleItemFxRingEraserHitEnd__battleItemFxRingEraser
#define battleItemFxRingEraserMiss battleItemFxRingEraserMiss__battleItemFxRingEraser

typedef struct battleItemFxRingEraser_Vec6 {
    s32 w[3];
} battleItemFxRingEraser_Vec6;

typedef struct battleItemFxRingEraser_Obj {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x50 - 0x10];
    f32 unk50;
    u8 pad2[0xC8 - 0x54];
    battleItemFxRingEraser_Vec6 unkC8;
    battleItemFxRingEraser_Vec6 unkD4;
} battleItemFxRingEraser_Obj;

typedef struct battleItemFxRingEraser_Holder {
    u8 pad0[0x5C];
    battleItemFxRingEraser_Obj *unk5C;
} battleItemFxRingEraser_Holder;

typedef struct battleItemFxRingEraser_Arg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x6C - 0x10];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
    u8 pad2[0x7C - 0x78];
    u8 unk7C;
    u8 pad3[0x8C - 0x7D];
    battleItemFxRingEraser_Holder *unk8C;
} battleItemFxRingEraser_Arg;

typedef struct battleItemFxRingEraser_Flags {
    u8 pad0[0x30];
    u32 b0 : 11;
    u32 bf2 : 2;
    u32 b1 : 14;
    u32 bf1 : 2;
    u32 b2 : 3;
    u8 pad1[0x390 - 0x34];
    u8 unk390;
} battleItemFxRingEraser_Flags;

typedef struct battleItemFxRingEraser_Out {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
} battleItemFxRingEraser_Out;

extern void battleFighterCalcEllipse(s32, battleItemFxRingEraser_Out *, battleItemFxRingEraser_Vec6, battleItemFxRingEraser_Vec6);
extern void battleItemFxRingEraserMiss();
struct battleItemFxRingEraserHitEnd_Struct;
void battleItemFxRingEraserHitEnd(struct battleItemFxRingEraserHitEnd_Struct *arg0, s32 arg1);

#undef battleItemFxRingEraserHitEnd
#undef battleItemFxRingEraserMiss
#define gBattleFxObj gBattleFxObj__battleItemFxRingEraser_3a3463ca
#define battleFighterCalcEllipse battleFighterCalcEllipse__battleItemFxRingEraser_3a3463ca
#define battleItemFxRestorer_StructA battleItemFxRestorer_StructA__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraser_Arg battleItemFxRingEraser_Arg__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraser_Flags battleItemFxRingEraser_Flags__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraser_Holder battleItemFxRingEraser_Holder__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraser_Obj battleItemFxRingEraser_Obj__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraser_Out battleItemFxRingEraser_Out__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraser_Vec6 battleItemFxRingEraser_Vec6__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraserHitEnd battleItemFxRingEraserHitEnd__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraserHitEnd_Struct battleItemFxRingEraserHitEnd_Struct__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraserMiss battleItemFxRingEraserMiss__battleItemFxRingEraser_3a3463ca
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;
extern battleItemFxRestorer_StructA *gBattleFxObj;
typedef struct battleItemFxRingEraser_Vec6 {
    s32 w[3];
} battleItemFxRingEraser_Vec6;
typedef struct battleItemFxRingEraser_Obj {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x50 - 0x10];
    f32 unk50;
    u8 pad2[0xC8 - 0x54];
    battleItemFxRingEraser_Vec6 unkC8;
    battleItemFxRingEraser_Vec6 unkD4;
} battleItemFxRingEraser_Obj;
typedef struct battleItemFxRingEraser_Holder {
    u8 pad0[0x5C];
    battleItemFxRingEraser_Obj *unk5C;
} battleItemFxRingEraser_Holder;
typedef struct battleItemFxRingEraser_Arg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x6C - 0x10];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
    u8 pad2[0x7C - 0x78];
    u8 unk7C;
    u8 pad3[0x8C - 0x7D];
    battleItemFxRingEraser_Holder *unk8C;
} battleItemFxRingEraser_Arg;
typedef struct battleItemFxRingEraserHitEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} battleItemFxRingEraserHitEnd_Struct;
void battleItemFxRingEraserHitEnd(battleItemFxRingEraserHitEnd_Struct *arg0, s32 arg1);


typedef struct battleItemFxRingEraser_Flags {
    u8 pad0[0x30];
    u32 b0 : 11;
    u32 bf2 : 2;
    u32 b1 : 14;
    u32 bf1 : 2;
    u32 b2 : 3;
    u8 pad1[0x390 - 0x34];
    u8 unk390;
} battleItemFxRingEraser_Flags;

typedef struct battleItemFxRingEraser_Out {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
} battleItemFxRingEraser_Out;
extern void battleFighterCalcEllipse(s32, battleItemFxRingEraser_Out *, battleItemFxRingEraser_Vec6, battleItemFxRingEraser_Vec6);
extern void battleItemFxRingEraserMiss();

#undef gBattleFxObj
#undef battleFighterCalcEllipse
#undef battleItemFxRestorer_StructA
#undef battleItemFxRingEraser_Arg
#undef battleItemFxRingEraser_Holder
#undef battleItemFxRingEraser_Obj
#undef battleItemFxRingEraser_Vec6
#undef battleItemFxRingEraserHitEnd
#undef battleItemFxRingEraserHitEnd_Struct
#undef battleItemFxRingEraserMiss
#define gBattleFxObj gBattleFxObj__battleItemFxRingEraser_4706f2db
#define func_801CE1C8 func_801CE1C8__battleItemFxRingEraser_4706f2db
#define battleFighterCalcEllipse battleFighterCalcEllipse__battleItemFxRingEraser_4706f2db
#define battleItemFxStart_Arg battleItemFxStart_Arg__battleItemFxRingEraser_4706f2db
#define battleItemFxStart_Holder battleItemFxStart_Holder__battleItemFxRingEraser_4706f2db
#define battleItemFxStart_Mid battleItemFxStart_Mid__battleItemFxRingEraser_4706f2db
#define battleItemFxStart_Other battleItemFxStart_Other__battleItemFxRingEraser_4706f2db
#define battleItemFxStart_Pos battleItemFxStart_Pos__battleItemFxRingEraser_4706f2db
#define battleItemFxRestorer_StructA battleItemFxRestorer_StructA__battleItemFxRingEraser_4706f2db
#define battleItemFxRingEraser_Arg battleItemFxRingEraser_Arg__battleItemFxRingEraser_4706f2db
#define battleItemFxRingEraser_Holder battleItemFxRingEraser_Holder__battleItemFxRingEraser_4706f2db
#define battleItemFxRingEraser_Obj battleItemFxRingEraser_Obj__battleItemFxRingEraser_4706f2db
#define battleItemFxRingEraser_Vec6 battleItemFxRingEraser_Vec6__battleItemFxRingEraser_4706f2db
#define battleItemFxRingEraserHitEnd battleItemFxRingEraserHitEnd__battleItemFxRingEraser_4706f2db
#define battleItemFxRingEraserHitEnd_Struct battleItemFxRingEraserHitEnd_Struct__battleItemFxRingEraser_4706f2db
#define battleItemFxRingEraserMiss battleItemFxRingEraserMiss__battleItemFxRingEraser_4706f2db
#define battleItemFxRingEraserMiss_StructArg battleItemFxRingEraserMiss_StructArg__battleItemFxRingEraser_4706f2db
#define battleShotItemFire_StructFlags battleShotItemFire_StructFlags__battleItemFxRingEraser_4706f2db
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;
extern battleItemFxRestorer_StructA *gBattleFxObj;
typedef struct battleItemFxStart_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
} battleItemFxStart_Pos;
typedef struct battleItemFxStart_Mid {
    u8 pad0[0x2C];
    battleItemFxStart_Pos *unk2C;
} battleItemFxStart_Mid;
typedef struct battleItemFxStart_Other {
    u8 pad0[0xE];
    u16 unkE;
} battleItemFxStart_Other;
typedef struct battleItemFxStart_Holder {
    u8 pad0[0x24];
    battleItemFxStart_Mid *unk24;
    u8 pad1[0x5C - 0x28];
    battleItemFxStart_Other *unk5C;
} battleItemFxStart_Holder;
typedef struct battleItemFxStart_Arg {
    u8 pad0[0xC];
    battleItemFxStart_Holder *unkC;
    u8 pad1[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    s16 unk78;
    u16 unk7A;
    u8 unk7C;
    u8 pad2[0x8C - 0x7D];
    battleItemFxStart_Holder *unk8C;
} battleItemFxStart_Arg;
typedef struct battleItemFxRingEraser_Vec6 {
    s32 w[3];
} battleItemFxRingEraser_Vec6;
typedef struct battleItemFxRingEraser_Obj {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x50 - 0x10];
    f32 unk50;
    u8 pad2[0xC8 - 0x54];
    battleItemFxRingEraser_Vec6 unkC8;
    battleItemFxRingEraser_Vec6 unkD4;
} battleItemFxRingEraser_Obj;
typedef struct battleItemFxRingEraser_Holder {
    u8 pad0[0x5C];
    battleItemFxRingEraser_Obj *unk5C;
} battleItemFxRingEraser_Holder;
typedef struct battleItemFxRingEraser_Arg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x6C - 0x10];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
    u8 pad2[0x7C - 0x78];
    u8 unk7C;
    u8 pad3[0x8C - 0x7D];
    battleItemFxRingEraser_Holder *unk8C;
} battleItemFxRingEraser_Arg;
typedef struct battleItemFxRingEraserHitEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} battleItemFxRingEraserHitEnd_Struct;
void battleItemFxRingEraserHitEnd(battleItemFxRingEraserHitEnd_Struct *arg0, s32 arg1);
typedef struct battleItemFxRingEraserMiss_StructArg {
    u8 pad[0x6C];
    f32 x;
    s32 y;
    f32 z;
    s16 angle;
    u16 kind;
} battleItemFxRingEraserMiss_StructArg;
void battleItemFxRingEraserMiss(battleItemFxRingEraserMiss_StructArg *arg0, s32 arg1);
typedef struct battleShotItemFire_StructFlags {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad1[0x30 - 0x14];
    u32 b0 : 11;
    u32 bf2 : 2;
    u32 b1 : 14;
    u32 bf1 : 2;
    u32 b2 : 3;
    u8 pad2[0x2D9 - 0x34];
    u8 unk2D9;
    u8 pad3[0x32D - 0x2DA];
    u8 unk32D;
    u8 pad4[0x390 - 0x32E];
    u8 unk390;
    u8 pad5[0x392 - 0x391];
    u8 unk392;
} battleShotItemFire_StructFlags;


typedef struct battleItemFxRingEraser_StructOut {
    s32 unk0, unk4;
    f32 unk8, unkC;
} battleItemFxRingEraser_StructOut;
extern void battleFighterCalcEllipse(s32, battleItemFxRingEraser_StructOut *, battleItemFxRingEraser_Vec6, battleItemFxRingEraser_Vec6);
extern void *func_801CE1C8(void *, u8, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u16, f32, f32, f32, f32, u8);

void battleItemFxRingEraser(battleItemFxRingEraser_Arg *arg0, s32 arg1) {
    battleItemFxRingEraser_Obj *obj;
    battleShotItemFire_StructFlags *fl;
    battleItemFxRingEraser_StructOut bounds;
    f32 m;
    s32 n, k;
    s32 lifetime;

    obj = arg0->unk8C->unk5C;
    if (D_801BBCCC == (s32)arg0->unk8C) {
        fl = (battleShotItemFire_StructFlags *)D_801BC03C;
    } else {
        fl = (battleShotItemFire_StructFlags *)D_801BC3D8;
    }
    battleFighterCalcEllipse(arg0->unkC, &bounds, obj->unkC8, obj->unkD4);
    m = bounds.unkC < bounds.unk8 ? bounds.unk8 : bounds.unkC;
    m = m * 0.06;
    m = m + 1.0;
    if (obj->unkE == 0x11D) {
        if (fl->unk390 == 2 && fl->bf1 != 0) {
            n = (u8)(obj->unk50 / 3.0);
        } else {
            n = 5;
        }
        k = n;
    } else {
        if (fl->bf2 != 0) {
            k = n = 2;
        } else {
            k = n = (u8)(obj->unk50 / 3.0);
            if (n <= 0) {
                k = n = 1;
            }
        }
    }
    lifetime = k * 10 + 0x28;
    func_801CE1C8(arg0, 0xB, ((battleItemFxStart_Arg *)arg0)->unk6C, ((battleItemFxStart_Arg *)arg0)->unk70, arg0->unk74, 0x70, 0xFF, 0xFF, 0, 0x70, 0xFF, 0xFF, 0xC0, 0, 0xA0, 0xFF, 0, 0, 0xA0, 0xFF, 0, n, lifetime, m, m, m, arg0->unk7C ? 1 : 0, 0xC);
    sndPlay(0x10D);
    gBattleFxObj->unk4C = 1;
    gobjSetMidProc(arg0, arg0->unk7C ? (void *)battleItemFxRingEraserHitEnd : (void *)battleItemFxRingEraserMiss);
}
#undef gBattleFxObj
#undef func_801CE1C8
#undef battleFighterCalcEllipse
#undef battleItemFxStart_Arg
#undef battleItemFxStart_Holder
#undef battleItemFxStart_Mid
#undef battleItemFxStart_Other
#undef battleItemFxStart_Pos
#undef battleItemFxRestorer_StructA
#undef battleItemFxRingEraser_Arg
#undef battleItemFxRingEraser_Holder
#undef battleItemFxRingEraser_Obj
#undef battleItemFxRingEraser_Vec6
#undef battleItemFxRingEraserHitEnd
#undef battleItemFxRingEraserHitEnd_Struct
#undef battleItemFxRingEraserMiss
#undef battleItemFxRingEraserMiss_StructArg
#undef battleShotItemFire_StructFlags
#define gBattleFxObj gBattleFxObj__battleItemFxRingEraser_3a3463ca
#define battleFighterCalcEllipse battleFighterCalcEllipse__battleItemFxRingEraser_3a3463ca
#define battleItemFxRestorer_StructA battleItemFxRestorer_StructA__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraser_Arg battleItemFxRingEraser_Arg__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraser_Holder battleItemFxRingEraser_Holder__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraser_Obj battleItemFxRingEraser_Obj__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraser_Vec6 battleItemFxRingEraser_Vec6__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraserHitEnd battleItemFxRingEraserHitEnd__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraserHitEnd_Struct battleItemFxRingEraserHitEnd_Struct__battleItemFxRingEraser_3a3463ca
#define battleItemFxRingEraserMiss battleItemFxRingEraserMiss__battleItemFxRingEraser_3a3463ca
#undef gBattleFxObj
#undef battleFighterCalcEllipse
#undef battleItemFxRestorer_StructA
#undef battleItemFxRingEraser_Arg
#undef battleItemFxRingEraser_Flags
#undef battleItemFxRingEraser_Holder
#undef battleItemFxRingEraser_Obj
#undef battleItemFxRingEraser_Out
#undef battleItemFxRingEraser_Vec6
#undef battleItemFxRingEraserHitEnd
#undef battleItemFxRingEraserHitEnd_Struct
#undef battleItemFxRingEraserMiss
#define battleItemFxRingEraserHitEnd battleItemFxRingEraserHitEnd__battleItemFxRingEraser
#define battleItemFxRingEraserMiss battleItemFxRingEraserMiss__battleItemFxRingEraser
#undef battleItemFxRingEraserHitEnd
#undef battleItemFxRingEraserMiss


typedef struct battleItemFxRingEraserHitEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} battleItemFxRingEraserHitEnd_Struct;

void battleItemFxRingEraserHitEnd(battleItemFxRingEraserHitEnd_Struct *arg0, s32 arg1) {
    if ((s32) ((battleItemFxRingEraserHitEnd_Struct *) gBattleFxObj)->unk4C >= ((s32) arg0->unk4E + 0x8003)) {
        gobjDestroy();
    }
}

#define battleItemFxRingEraserMissEnd battleItemFxRingEraserMissEnd__battleItemFxRingEraserMiss

typedef struct battleItemFxRingEraserMiss_StructArg {
    u8 pad[0x6C];
    f32 x;
    s32 y;
    f32 z;
    s16 angle;
    u16 kind;
} battleItemFxRingEraserMiss_StructArg;

extern void battleItemFxRingEraserMissEnd();

#undef battleItemFxRingEraserMissEnd
#define battleItemFxRingEraserMiss_StructArg battleItemFxRingEraserMiss_StructArg__battleItemFxRingEraserMiss_e6a8ef25
#define battleItemFxRingEraserMissEnd battleItemFxRingEraserMissEnd__battleItemFxRingEraserMiss_e6a8ef25

typedef struct battleItemFxRingEraserMiss_StructArg {
    u8 pad[0x6C];
    f32 x;
    s32 y;
    f32 z;
    s16 angle;
    u16 kind;
} battleItemFxRingEraserMiss_StructArg;
extern void battleItemFxRingEraserMissEnd();

void battleItemFxRingEraserMiss(battleItemFxRingEraserMiss_StructArg *arg0, s32 arg1) {
    f32 x;
    f32 z;

    x = 0.0f;
    z = 0.0f;
    if ((s32)(u16)gBattleFxObj->unk4C >= 3) {
        if (arg0->kind == 0x11D) {
            x = mathCosTbl13(arg0->angle);
            z = mathSinTbl13(arg0->angle);
        }
        D_801CE330(arg0, 0xC, arg0->x + x, arg0->y, arg0->z + z,
            0x30, 0x80, 0xA0, 0xFF, 0x30, 0x80, 0xA0, 0, 0x14, 0x14,
            (0.01f), 9);
        gobjSetMidProc(arg0, battleItemFxRingEraserMissEnd);
    }
}
#undef battleItemFxRingEraserMiss_StructArg
#undef battleItemFxRingEraserMissEnd
#define battleItemFxRingEraserMissEnd battleItemFxRingEraserMissEnd__battleItemFxRingEraserMiss
#undef battleItemFxRingEraserMissEnd


typedef struct battleItemFxRingEraserMissEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} battleItemFxRingEraserMissEnd_Struct;

void battleItemFxRingEraserMissEnd(battleItemFxRingEraserMissEnd_Struct *arg0, s32 arg1) {
    if ((s32) ((battleItemFxRingEraserMissEnd_Struct *) gBattleFxObj)->unk4C >= ((s32) arg0->unk4E + 0x8003)) {
        gobjDestroy();
    }
}

#define battleItemFxDrainerHit battleItemFxDrainerHit__battleItemFxDrainer
#define battleItemFxDrainerEnd battleItemFxDrainerEnd__battleItemFxDrainer

typedef struct battleItemFxDrainer_StructV {
    s32 w[3];
} battleItemFxDrainer_StructV;
typedef struct battleItemFxDrainer_StructH {
    u8 pad[0xB0];
    battleItemFxRingEraser_Vec6 a;
    battleItemFxRingEraser_Vec6 b;
} battleItemFxDrainer_StructH;
typedef struct battleItemFxDrainer_StructO {
    u8 pad[0x5C];
    battleItemFxDrainer_StructH *unk5C;
} battleItemFxDrainer_StructO;
typedef struct battleItemFxDrainer_StructD {
    u8 pad[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad2[0x4C - 0x37];
    u16 unk4C;
    u16 unk4E;
    u8 pad3[0x6C - 0x50];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
    u8 pad4[0x7C - 0x78];
    u8 unk7C;
} battleItemFxDrainer_StructD;
typedef struct battleItemFxDrainer_StructA {
    u8 pad[0xC];
    battleItemFxDrainer_StructO *unkC;
} battleItemFxDrainer_StructA;

extern void battleItemFxDrainerHit();
extern void battleItemFxDrainerEnd();

void battleItemFxDrainer(battleItemFxDrainer_StructD *arg0, s32 arg1) {
    f32 v;
    battleItemFxRingEraser_Out sp;
    u32 t;
    battleItemFxDrainer_StructO *o;
    battleItemFxDrainer_StructD *p;

    o = ((battleItemFxDrainer_StructA *)arg0)->unkC;
    battleFighterCalcEllipse((s32)o, &sp, o->unk5C->a, o->unk5C->b);
    if (sp.unkC < sp.unk8) {
        v = sp.unk8;
    } else {
        v = sp.unkC;
    }
    v = v * 0.03125;
    p = (battleItemFxDrainer_StructD *)gBattleFxObj;
    t = ((battleItemFxRestorer_StructA *)p)->unk30;
    if (t == 0x23) goto c23;
    if (t == 0x24) goto c24;
    if (t != 0x25) goto c25;
    if (1) goto c25;
c23:
    p->unk34 = 0xFF;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk35 = 0x40;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk36 = 0;
    if (1) goto end;
c24:
    p->unk34 = 0;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk35 = 0x80;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk36 = 0xFF;
    if (1) goto end;
c25:
    p->unk34 = 0xFF;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk35 = 0xFF;
    ((battleItemFxDrainer_StructD *)gBattleFxObj)->unk36 = 0;
end:
    t = arg0->unk7C ? 0x14 : 0xA;
#define DD ((battleItemFxDrainer_StructD *)gBattleFxObj)
    func_801CE330(arg0, 8, arg0->unk6C, arg0->unk70, arg0->unk74, DD->unk34, DD->unk35, DD->unk36, 0xFF, DD->unk34, DD->unk35, DD->unk36, 0, 1, t, v, 0xC);
    sndPlay(0x10B);
    gBattleFxObj->unk4C = 1;
    if (arg0->unk7C != 0) {
        gobjSetMidProc(arg0, battleItemFxDrainerHit);
        return;
    }
    arg0->unk4C = arg0->unk4C + 2;
    arg0->unk4E = arg0->unk4E + 2;
    gobjSetMidProc(arg0, battleItemFxDrainerEnd);
}
#undef battleItemFxDrainerHit
#undef battleItemFxDrainerEnd

#define battleItemFxDrainerEnd battleItemFxDrainerEnd__battleItemFxDrainerHit

typedef struct battleItemFxDrainerHit_StructArg {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
    u8 pad1[0x6C - 0x50];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxDrainerHit_StructArg;

struct battleItemFxDrainerEnd_Struct;
extern void battleItemFxDrainerEnd(struct battleItemFxDrainerEnd_Struct *arg0, s32 arg1);

#undef battleItemFxDrainerEnd
#define battleItemFxDrainerHit_StructArg battleItemFxDrainerHit_StructArg__battleItemFxDrainerHit_b0133523
#define battleItemFxDrainerEnd battleItemFxDrainerEnd__battleItemFxDrainerHit_b0133523
#define battleItemFxDrainerEnd_Struct battleItemFxDrainerEnd_Struct__battleItemFxDrainerHit_b0133523
struct battleItemFxDrainerEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};

typedef struct battleItemFxDrainerHit_StructArg {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
    u8 pad1[0x6C - 0x50];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxDrainerHit_StructArg;
struct battleItemFxDrainerEnd_Struct;
extern void battleItemFxDrainerEnd(struct battleItemFxDrainerEnd_Struct *arg0, s32 arg1);

void battleItemFxDrainerHit(battleItemFxDrainerHit_StructArg *arg0, s32 arg1) {
    if (arg0->unk4C >= arg0->unk4E + 1) {
        func_801CE330(arg0, 9, arg0->unk6C, arg0->unk70, arg0->unk74,
            ((u8 *)gBattleFxObj)[0x34], ((u8 *)gBattleFxObj)[0x35], ((u8 *)gBattleFxObj)[0x36],
            0xFF, ((u8 *)gBattleFxObj)[0x34], ((u8 *)gBattleFxObj)[0x35], ((u8 *)gBattleFxObj)[0x36],
            0, 0x14, 0x1E, (0.01f), 9);
        func_801CE330(arg0, 10, arg0->unk6C, arg0->unk70, arg0->unk74,
            ((u8 *)gBattleFxObj)[0x34], ((u8 *)gBattleFxObj)[0x35], ((u8 *)gBattleFxObj)[0x36],
            0xFF, ((u8 *)gBattleFxObj)[0x34], ((u8 *)gBattleFxObj)[0x35], ((u8 *)gBattleFxObj)[0x36],
            0, 0x14, 0x1E, (0.01f), 9);
        gobjSetMidProc(arg0, battleItemFxDrainerEnd);
    }
}
#undef battleItemFxDrainerHit_StructArg
#undef battleItemFxDrainerEnd
#undef battleItemFxDrainerEnd_Struct
#define battleItemFxDrainerEnd battleItemFxDrainerEnd__battleItemFxDrainerHit
#undef battleItemFxDrainerEnd


struct battleItemFxDrainerEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};


void battleItemFxDrainerEnd(struct battleItemFxDrainerEnd_Struct *arg0, s32 arg1) {
    if (arg0->unk4C >= arg0->unk4E + 0x8002) {
        gobjDestroy();
    }
}

#define D_80385540 D_80385540__battleItemUseStart
#define gBattleFxObj gBattleFxObj__battleItemUseStart
#define gobjCreateChild gobjCreateChild__battleItemUseStart
#define func_801CC9B0 func_801CC9B0__battleItemUseStart
#define battleItemFxRestorer_StructA battleItemFxRestorer_StructA__battleItemUseStart
#define battleItemUseSelfEnd battleItemUseSelfEnd__battleItemUseStart
#define battleItemUseOnOpponent battleItemUseOnOpponent__battleItemUseStart
#define battleItemUseOnOpponent_Globals battleItemUseOnOpponent_Globals__battleItemUseStart
#define battleShotElement_Struct battleShotElement_Struct__battleItemUseStart
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;
extern battleItemFxRestorer_StructA *gBattleFxObj;
extern void *gobjCreateChild(void *, void *);
extern void battleItemUseSelfEnd();
void battleItemUseOnOpponent(void *arg0, s32 arg1);
typedef struct battleItemUseOnOpponent_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
} battleItemUseOnOpponent_Globals;
typedef struct battleShotElement_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
} battleShotElement_Struct;
extern void func_801CC9B0();
extern void battleItemUseSelf();
extern u8 D_80385540[];

void battleItemUseStart(void *arg0)
{
    void *other;
    battleShotElement_Struct *state;
    u8 type;

    if (arg0 != ((battleItemUseOnOpponent_Globals *) gGameWork)->unkDC) {
        other = ((battleItemUseOnOpponent_Globals *) gGameWork)->unkDC;
    } else {
        other = ((battleItemUseOnOpponent_Globals *) gGameWork)->unkEC;
    }

    if (arg0 == ((battleItemUseOnOpponent_Globals *) gGameWork)->unkDC) {
        state = (battleShotElement_Struct *) D_801BC03C;
    } else {
        state = (battleShotElement_Struct *) D_801BC3D8;
    }
    type = state->unk2D9;
    switch (type) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 16:
    case 17:
    case 18:
    case 30:
    case 31:
    case 32:
        func_801CC9B0(arg0);
        return;
    case 13:
    case 14:
    case 15:
    case 33:
    case 34:
        gBattleFxObj = gobjCreateChild(arg0, D_80385540);
        gobjSetMidProc(arg0, battleItemUseSelf);
        break;
    case 19:
    case 35:
    case 36:
    case 37:
        gBattleFxObj = gobjCreateChild(other, D_80385540);
        gobjSetMidProc(arg0, battleItemUseOnOpponent);
        break;
    default:
        gobjSetMidProc(arg0, battleItemUseSelfEnd);
        break;
    }
    gBattleFxObj->unk30 = type;
}
#undef D_80385540
#undef gBattleFxObj
#undef gobjCreateChild
#undef func_801CC9B0
#undef battleItemFxRestorer_StructA
#undef battleItemUseSelfEnd
#undef battleItemUseOnOpponent
#undef battleItemUseOnOpponent_Globals
#undef battleShotElement_Struct


typedef struct battleItemSaveMotion_StructInner {
    u8 pad0[0x7C];
    s32 unk7C;
    u16 unk80;
    u16 unk82;
    u8 pad1[0x94 - 0x84];
    s32 unk94;
    u16 unk98;
    u16 unk9A;
} battleItemSaveMotion_StructInner;

typedef struct battleItemSaveMotion_StructOuter {
    u8 pad0[0x5C];
    battleItemSaveMotion_StructInner *unk5C;
} battleItemSaveMotion_StructOuter;

void battleItemSaveMotion(battleItemSaveMotion_StructOuter *arg0, s32 arg1) {
    battleItemSaveMotion_StructInner *temp_v0;

    temp_v0 = arg0->unk5C;
    temp_v0->unk94 = temp_v0->unk7C;
    temp_v0->unk98 = temp_v0->unk80;
    temp_v0->unk9A = temp_v0->unk82;
}


typedef struct battleItemRestoreMotion_Inner {
    u8 pad0[0x7C];
    s32 unk7C;
    u16 unk80;
    u16 unk82;
    u8 pad1[0x94 - 0x84];
    s32 unk94;
    u16 unk98;
    u16 unk9A;
} battleItemRestoreMotion_Inner;

typedef struct battleItemRestoreMotion_Outer {
    u8 pad0[0x5C];
    battleItemRestoreMotion_Inner *unk5C;
} battleItemRestoreMotion_Outer;

void battleItemRestoreMotion(void *arg0, void *arg1) {
    battleItemRestoreMotion_Inner *temp_v0;

    temp_v0 = ((battleItemRestoreMotion_Outer *) arg0)->unk5C;
    temp_v0->unk7C = temp_v0->unk94;
    temp_v0->unk80 = temp_v0->unk98;
    temp_v0->unk82 = temp_v0->unk9A;
}

#define D_801E0D10 D_801E0D10__battleItemUseSelf
#define D_801E0D68 D_801E0D68__battleItemUseSelf
#define gBattleFxObj gBattleFxObj__battleItemUseSelf
#define battleItemFxRestorer_StructA battleItemFxRestorer_StructA__battleItemUseSelf
#define battleItemSaveMotion battleItemSaveMotion__battleItemUseSelf
#define battleItemSaveMotion_StructInner battleItemSaveMotion_StructInner__battleItemUseSelf
#define battleItemSaveMotion_StructOuter battleItemSaveMotion_StructOuter__battleItemUseSelf
#define battleItemUseSelfWait battleItemUseSelfWait__battleItemUseSelf
#define battleItemUseOnOpponent_Inner battleItemUseOnOpponent_Inner__battleItemUseSelf
#define battleItemUseOnOpponent_Out4070 battleItemUseOnOpponent_Out4070__battleItemUseSelf
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;
extern battleItemFxRestorer_StructA *gBattleFxObj;
typedef struct battleItemSaveMotion_StructInner {
    u8 pad0[0x7C];
    s32 unk7C;
    u16 unk80;
    u16 unk82;
    u8 pad1[0x94 - 0x84];
    s32 unk94;
    u16 unk98;
    u16 unk9A;
} battleItemSaveMotion_StructInner;
typedef struct battleItemSaveMotion_StructOuter {
    u8 pad0[0x5C];
    battleItemSaveMotion_StructInner *unk5C;
} battleItemSaveMotion_StructOuter;
void battleItemSaveMotion(battleItemSaveMotion_StructOuter *arg0, s32 arg1);
void battleItemUseSelfWait(void *arg0, s32 arg1);
typedef struct battleItemUseOnOpponent_Inner {
    u8 pad0[0x1C];
    s32 unk1C;
    u16 unk20;
    u16 unk22;
    u8 pad1[0x7C - 0x24];
    void *unk7C;
    s16 unk80;
    s16 unk82;
    u8 pad2[0x9C - 0x84];
    u8 unk9C;
} battleItemUseOnOpponent_Inner;
typedef struct battleItemUseOnOpponent_Out4070 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    u16 unkC;
} battleItemUseOnOpponent_Out4070;


extern u8 D_801E0D10[];
extern u8 D_801E0D68[];

void battleItemUseSelf(battleItemSaveMotion_StructOuter *arg0, void *arg1) {
extern void motionResetBlend();
    battleItemUseOnOpponent_Inner *inner = (battleItemUseOnOpponent_Inner *)arg0->unk5C;
    battleItemUseOnOpponent_Out4070 *out;
    func_801CBE04(arg0, arg1);
    if (*(u16 *)&gBattleFxObj->unk4C != 0) {
        battleItemSaveMotion(arg0, (s32)arg1);
        out = (battleItemUseOnOpponent_Out4070 *) D_801E4070;
        out->unk0 = inner->unk1C;
        out->unk4 = inner->unk22 | 1;
        out->unkC = inner->unk20;
        out->unk6 = inner->unk1C;
        out->unk8 = 0;
        motionResetBlend(arg1, (s32)inner);
        if (inner->unk22 & 1) {
            motionClearHold(arg1, &inner->unk22);
        }
        switch (gBattleFxObj->unk30) {
        case 13:
        case 14:
        case 15:
            inner->unk7C = D_801E0D10 + 0x38;
            break;
        case 33:
        case 34:
            inner->unk7C = D_801E0D68;
            break;
        default:
            inner->unk7C = D_801E0D10 + 0x38;
            break;
        }
        inner->unk82 = 3;
        inner->unk80 = 3;
        gobjSetMidProc(arg0, (void *) battleItemUseSelfWait);
    }
}
#undef D_801E0D10
#undef D_801E0D68
#undef gBattleFxObj
#undef battleItemFxRestorer_StructA
#undef battleItemSaveMotion
#undef battleItemSaveMotion_StructInner
#undef battleItemSaveMotion_StructOuter
#undef battleItemUseSelfWait
#undef battleItemUseOnOpponent_Inner
#undef battleItemUseOnOpponent_Out4070

#define battleItemUseSelfEnd battleItemUseSelfEnd__battleItemUseSelfWait

extern void battleItemUseSelfEnd();

typedef struct battleItemUseSelfWait_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleItemUseSelfWait_Arg0;
typedef struct battleItemUseSelfWait_gBattleFxObj {
    u8 pad0[0x4C];
    u16 unk4C;
} battleItemUseSelfWait_gBattleFxObj;
void battleItemUseSelfWait(battleItemUseSelfWait_Arg0 *arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = arg0->unk5C;
    func_801DB6B8(arg0, arg1, 0);
    if (((u8 *)D_801E4070 == *(u8 **)(temp_v0 + 0x7C)) && (*(u16 *)(temp_v0 + 0x80) == 0)) {
        ((battleItemUseSelfWait_gBattleFxObj *)gBattleFxObj)->unk4C = ((battleItemUseSelfWait_gBattleFxObj *)gBattleFxObj)->unk4C | 0x8000;
        D_801BCC25 = 0;
        gobjSetMidProc(arg0, battleItemUseSelfEnd);
    }
}
#undef battleItemUseSelfEnd



typedef struct battleItemUseSelfEnd_StructArg {
    u8 pad[0x5C];
    u8 *unk5C;
} battleItemUseSelfEnd_StructArg;

typedef struct battleItemUseSelfEnd_StructWord {
    u32 word;
} battleItemUseSelfEnd_StructWord;

typedef struct battleItemUseSelfEnd_StructBits {    /* the flag word, copied whole and cleared by the byte */
    u8 top : 1;
    u8 mid : 6;
    u8 bottom : 1;
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u32 rest : 16;
} battleItemUseSelfEnd_StructBits;

typedef struct battleItemUseSelfEnd_StructFlags {
    u8 pad[0x30];
    battleItemUseSelfEnd_StructBits unk30;
    battleItemUseSelfEnd_StructBits unk34;
    battleItemUseSelfEnd_StructWord unk38;
    battleItemUseSelfEnd_StructWord unk3C;
    u8 pad40[0x324 - 0x40];
    void *unk324;
} battleItemUseSelfEnd_StructFlags;

void battleItemUseSelfEnd(battleItemUseSelfEnd_StructArg *arg0, void *arg1) {
    u8 *sp24;
    battleItemUseSelfEnd_StructFlags *var_v0;

    sp24 = arg0->unk5C;
    if (arg0 == (void *)D_801BBCCC) {
        var_v0 = (battleItemUseSelfEnd_StructFlags *)D_801BC03C;
    } else {
        var_v0 = (battleItemUseSelfEnd_StructFlags *)D_801BC3D8;
    }
    var_v0->unk30 = var_v0->unk34;
    var_v0->unk38 = var_v0->unk3C;
    var_v0->unk30.low = 0;
    var_v0->unk30.top = 0;
    var_v0->unk30.bottom = 0;
    var_v0->unk30.high = 0;
    battleItemRestoreMotion(arg0, arg1);
    func_801CBE90(arg0, arg1);
    motionClearHold(arg1, sp24 + 0x22);
    gobjSetMidProc(arg0, var_v0->unk324);
}

#define battleItemSaveMotion battleItemSaveMotion__battleItemUseOnOpponent
#define battleItemRingEraserReact battleItemRingEraserReact__battleItemUseOnOpponent
#define battleItemUseWaitFx battleItemUseWaitFx__battleItemUseOnOpponent
void battleItemSaveMotion(battleItemSaveMotion_StructOuter *arg0, s32 arg1);
void battleItemUseWaitFx(void *arg0, s32 arg1);

extern void battleItemRingEraserReact();

typedef struct battleItemUseOnOpponent_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
} battleItemUseOnOpponent_Globals;

typedef struct battleItemUseOnOpponent_Sp24 {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x390 - 0x34];
    u8 unk390;
} battleItemUseOnOpponent_Sp24;

typedef struct battleItemUseOnOpponent_Inner {
    u8 pad0[0x1C];
    s32 unk1C;
    u16 unk20;
    u16 unk22;
    u8 pad1[0x7C - 0x24];
    void *unk7C;
    s16 unk80;
    s16 unk82;
    u8 pad2[0x9C - 0x84];
    u8 unk9C;
} battleItemUseOnOpponent_Inner;

typedef struct battleItemUseOnOpponent_Outer {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x36 - 0x34];
    u16 unk36;
    u8 pad2[0x5C - 0x38];
    battleItemUseOnOpponent_Inner *unk5C;
} battleItemUseOnOpponent_Outer;

typedef struct battleItemUseOnOpponent_Hdr {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    u16 unk4C;
} battleItemUseOnOpponent_Hdr;

typedef struct battleItemUseOnOpponent_Out4070 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    u16 unkC;
} battleItemUseOnOpponent_Out4070;

void battleItemUseOnOpponent(void *arg0, s32 arg1)
{
  battleItemUseOnOpponent_Outer *sp2C;
  void *dc;
  battleItemUseOnOpponent_Sp24 *sp24;
  int new_var;
  battleItemUseOnOpponent_Inner *temp_s0;
  battleItemUseOnOpponent_Hdr *hdr;
  battleItemUseOnOpponent_Out4070 *out;
  u32 temp_v0;
  long temp_v0_2;
  extern void motionResetBlend();
  dc = ((battleItemUseOnOpponent_Globals *) gGameWork)->unkDC;
  if (arg0 != dc)
  {
    sp2C = dc;
  }
  else
  {
    sp2C = ((battleItemUseOnOpponent_Globals *) gGameWork)->unkEC;
  }
  new_var = 3;
  temp_s0 = sp2C->unk5C;
  if (sp2C == dc)
  {
    sp24 = (battleItemUseOnOpponent_Sp24 *) D_801BC03C;
  }
  else
  {
    sp24 = (battleItemUseOnOpponent_Sp24 *) D_801BC3D8;
  }
  gobjCollectDobjs(sp2C);
  func_801CBE04(sp2C, gProcDobjs);
  gobjCollectDobjs(arg0);
  hdr = (battleItemUseOnOpponent_Hdr *) gBattleFxObj;
  if (hdr->unk4C != 0)
  {
    if (hdr->unk30 != 0x13)
    {
      gobjSetMidProc(arg0, (void *) battleItemUseWaitFx);
      return;
    }
    out = D_801E4070;
    out->unk0 = temp_s0->unk1C;
    out->unk4 = temp_s0->unk22 | 1;
    out->unkC = temp_s0->unk20;
    out->unk6 = temp_s0->unk1C;
    out->unk8 = 0;
    gobjCollectDobjs(sp2C);
    battleItemSaveMotion((battleItemSaveMotion_StructOuter *) sp2C, (s32) gProcDobjs);
    motionResetBlend(gProcDobjs, temp_s0);
    if (temp_s0->unk22 & 1)
    {
      motionClearHold(gProcDobjs, &temp_s0->unk22);
    }
    if (((sp2C->unk36 == 0x11D) && (sp24->unk390 != 2)) && (((sp24->unk30 << 0x1B) >> 0x1E) == 0))
    {
      temp_s0->unk7C = D_803855A0;
    }
    else
    {
      temp_v0 = (sp24->unk30 << 0xB) >> 0x1E;
      if (temp_v0 == 1)
      {
        temp_s0->unk7C = D_80385600;
      }
      else
        if (temp_v0 == 2)
      {
        temp_s0->unk7C = D_803855E0;
      }
      else
        if (temp_v0 == new_var)
      {
        temp_s0->unk7C = D_803855C0;
      }
      else
      {
        temp_s0->unk7C = D_80385620;
      }
    }
    temp_v0_2 = temp_s0->unk9C;
    temp_s0->unk82 = 0xA;
    temp_s0->unk80 = new_var;
    if ((temp_v0_2 == 1) || (temp_v0_2 == 2))
    {
      temp_s0->unk9C = new_var;
    }
    gobjCollectDobjs(arg0);
    gobjSetMidProc(arg0, (void *) battleItemRingEraserReact);
  }
}
#undef battleItemSaveMotion
#undef battleItemRingEraserReact
#undef battleItemUseWaitFx

#define battleItemRingEraserSucceed battleItemRingEraserSucceed__battleItemRingEraserReact
#define battleItemRingEraserFail battleItemRingEraserFail__battleItemRingEraserReact

typedef struct battleItemRingEraserReact_Struct {
    u8 pad0[0x5C];
    struct battleItemRingEraserReact_Struct *unk5C;
    u8 pad1[0x7C - 0x60];
    u8 *unk7C;
    s16 unk80;
    s16 unk82;
} battleItemRingEraserReact_Struct;

void battleItemRingEraserSucceed(void *arg0, s32 arg1);
void battleItemRingEraserFail(void *arg0, s32 arg1);

typedef struct battleItemRingEraserReact_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
} battleItemRingEraserReact_Globals;

typedef struct battleItemRingEraserReact_gBattleFxObj {
    u8 pad0[0x4C];
    u16 unk4C;
} battleItemRingEraserReact_gBattleFxObj;
void battleItemRingEraserReact(battleItemRingEraserReact_Struct *arg0, s32 arg1) {
    u8 *var_a3;
    battleItemRingEraserReact_Struct *var_a0;
    battleItemRingEraserReact_Struct *temp_v1;
    s32 temp_a2;

    if ((void *)arg0 == ((battleItemRingEraserReact_Globals *)gGameWork)->unkDC) {
        var_a3 = D_801BC03C;
    } else {
        var_a3 = D_801BC3D8;
    }
    if ((void *)arg0 != ((battleItemRingEraserReact_Globals *)gGameWork)->unkDC) {
        var_a0 = ((battleItemRingEraserReact_Globals *)gGameWork)->unkDC;
    } else {
        var_a0 = ((battleItemRingEraserReact_Globals *)gGameWork)->unkEC;
    }
    temp_v1 = var_a0->unk5C;
    gobjCollectDobjs(var_a0);
    if (D_801DB6B8(var_a0, gProcDobjs, 0) != 0) {
        temp_a2 = ((battleItemRingEraserReact_gBattleFxObj *)gBattleFxObj)->unk4C;
        if (temp_a2 >= 2) {
            if (var_a3[0x2DA] != 0) {
                ((battleItemRingEraserReact_gBattleFxObj *)gBattleFxObj)->unk4C = temp_a2 + 1;
                D_800058DC(arg0, battleItemRingEraserSucceed, temp_a2, var_a3);
            } else {
                if (temp_v1->unk7C == D_803855A0) {
                    temp_v1->unk7C = D_80385590;
                } else if (temp_v1->unk7C == D_80385600) {
                    temp_v1->unk7C = D_803855F0;
                } else if (temp_v1->unk7C == D_803855E0) {
                    temp_v1->unk7C = D_803855D0;
                } else if (temp_v1->unk7C == D_803855C0) {
                    temp_v1->unk7C = D_803855B0;
                } else {
                    temp_v1->unk7C = D_80385610;
                }
                temp_v1->unk82 = 0xA;
                temp_v1->unk80 = 3;
                D_800058DC(arg0, battleItemRingEraserFail, temp_a2, var_a3);
            }
        }
    }
    gobjCollectDobjs(arg0);
}
#undef battleItemRingEraserSucceed
#undef battleItemRingEraserFail

#define battleItemUseOnOpponentEnd battleItemUseOnOpponentEnd__battleItemRingEraserSucceed
#define battleItemRingEraserVanish battleItemRingEraserVanish__battleItemRingEraserSucceed
extern void battleItemUseOnOpponentEnd();
void battleItemRingEraserVanish(s32 arg1, s32 arg2);

typedef struct battleItemRingEraserSucceed_StructObj {
    u8 pad[0x64];
    s32 unk64;
} battleItemRingEraserSucceed_StructObj;

typedef struct battleItemRingEraserSucceed_StructGlobals {
    u8 pad0[0xDC];
    battleItemRingEraserSucceed_StructObj *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleItemRingEraserSucceed_StructObj *unkEC;
    u8 pad2[0x1035 - 0xF0];
    u8 unk1035;
} battleItemRingEraserSucceed_StructGlobals;

#define GL_ ((battleItemRingEraserSucceed_StructGlobals *)gGameWork)

#undef GL_
#undef battleItemUseOnOpponentEnd
#undef battleItemRingEraserVanish
#define gBattleFxObj gBattleFxObj__battleItemRingEraserSucceed_eee811ef
#define battleItemFxRestorer_StructA battleItemFxRestorer_StructA__battleItemRingEraserSucceed_eee811ef
#define battleItemFxWaitEnd_Struct battleItemFxWaitEnd_Struct__battleItemRingEraserSucceed_eee811ef
#define battleItemRingEraserSucceed_StructGlobals battleItemRingEraserSucceed_StructGlobals__battleItemRingEraserSucceed_eee811ef
#define battleItemRingEraserSucceed_StructObj battleItemRingEraserSucceed_StructObj__battleItemRingEraserSucceed_eee811ef
#define battleItemUseOnOpponentEnd battleItemUseOnOpponentEnd__battleItemRingEraserSucceed_eee811ef
#define GL_ ((battleItemRingEraserSucceed_StructGlobals *)gGameWork)
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;
extern battleItemFxRestorer_StructA *gBattleFxObj;
struct battleItemFxWaitEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
extern void battleItemUseOnOpponentEnd();

typedef struct battleItemRingEraserSucceed_StructObj {
    u8 pad[0x64];
    s32 unk64;
} battleItemRingEraserSucceed_StructObj;

typedef struct battleItemRingEraserSucceed_StructGlobals {
    u8 pad0[0xDC];
    battleItemRingEraserSucceed_StructObj *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleItemRingEraserSucceed_StructObj *unkEC;
    u8 pad2[0x1035 - 0xF0];
    u8 unk1035;
} battleItemRingEraserSucceed_StructGlobals;

#define GL_ ((battleItemRingEraserSucceed_StructGlobals *)gGameWork)

typedef struct battleItemRingEraserSucceed_Fighter {
    u8 pad0[0x324];
    void (*unk324)(s32, s32);   /* battleItemUseSelfEnd hands this to gobjSetMidProc */
} battleItemRingEraserSucceed_Fighter;
void battleItemRingEraserSucceed(void *arg0, s32 arg1) {
    battleItemRingEraserSucceed_StructObj *other;
    battleItemRingEraserSucceed_StructGlobals *g;
    void *state;
    s32 v;

    other = (arg0 != (void *)GL_->unkDC) ? GL_->unkDC : GL_->unkEC;
    state = (arg0 != (void *)GL_->unkDC) ? D_801BC03C : D_801BC3D8;
    if ((s32)((struct battleItemFxWaitEnd_Struct *)gBattleFxObj)->unk4C >= 4) {
        v = other->unk64;
        if (v != 0) {
            gobjDestroy(v, other, state, arg0);
            other->unk64 = 0;
        }
        ((struct battleItemFxWaitEnd_Struct *)gBattleFxObj)->unk4C |= 0x8000;
        g = GL_;
        g->unk1035 = 0;
        gobjSetMidProc(arg0, battleItemUseOnOpponentEnd);
        ((battleItemRingEraserSucceed_Fighter *)state)->unk324 = battleItemRingEraserVanish;
    }
}
#undef GL_
#undef gBattleFxObj
#undef battleItemFxRestorer_StructA
#undef battleItemFxWaitEnd_Struct
#undef battleItemRingEraserSucceed_StructGlobals
#undef battleItemRingEraserSucceed_StructObj
#undef battleItemUseOnOpponentEnd
#define GL_ ((battleItemRingEraserSucceed_StructGlobals *)gGameWork)
#define battleItemUseOnOpponentEnd battleItemUseOnOpponentEnd__battleItemRingEraserSucceed
#define battleItemRingEraserVanish battleItemRingEraserVanish__battleItemRingEraserSucceed
#undef battleItemUseOnOpponentEnd
#undef battleItemRingEraserVanish

#define battleItemRestoreMotion battleItemRestoreMotion__battleItemRingEraserFail
#define battleItemUseWaitFx battleItemUseWaitFx__battleItemRingEraserFail
void battleItemUseWaitFx(void *arg0, s32 arg1);

typedef struct battleItemRingEraserFail_Base {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
} battleItemRingEraserFail_Base;

typedef struct battleItemRingEraserFail_Obj {
    u8 pad0[0x20];
    u16 unk20;
    u8 pad1[0x5C - 0x22];
    void *unk5C;
    u8 pad2[0x7C - 0x60];
    s32 unk7C;
    u16 unk80;
} battleItemRingEraserFail_Obj;

typedef struct battleItemRingEraserFail_Hw {
    u8 pad0[0x4C];
    u16 unk4C;
} battleItemRingEraserFail_Hw;

extern void battleItemRestoreMotion(void *, void *);

#undef battleItemRestoreMotion
#undef battleItemUseWaitFx
#define gBattleFxObj gBattleFxObj__battleItemRingEraserFail_8ef271de
#define battleItemFxRestorer_StructA battleItemFxRestorer_StructA__battleItemRingEraserFail_8ef271de
#define battleItemRestoreMotion battleItemRestoreMotion__battleItemRingEraserFail_8ef271de
#define battleItemRingEraserFail_Base battleItemRingEraserFail_Base__battleItemRingEraserFail_8ef271de
#define battleItemRingEraserFail_Hw battleItemRingEraserFail_Hw__battleItemRingEraserFail_8ef271de
#define battleItemRingEraserFail_Obj battleItemRingEraserFail_Obj__battleItemRingEraserFail_8ef271de
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;

extern battleItemFxRestorer_StructA *gBattleFxObj;

typedef struct battleItemRingEraserFail_Base {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
} battleItemRingEraserFail_Base;

typedef struct battleItemRingEraserFail_Obj {
    u8 pad0[0x20];
    u16 unk20;
    u8 pad1[0x5C - 0x22];
    void *unk5C;
    u8 pad2[0x7C - 0x60];
    s32 unk7C;
    u16 unk80;
} battleItemRingEraserFail_Obj;

typedef struct battleItemRingEraserFail_Hw {
    u8 pad0[0x4C];
    u16 unk4C;
} battleItemRingEraserFail_Hw;

extern void battleItemRestoreMotion(void *, void *);

void battleItemRingEraserFail(void *arg0, s32 arg1) {
    void *var_s0;
    void *temp_v1;

    if (arg0 != ((battleItemRingEraserFail_Base *)gGameWork)->unkDC) {
        var_s0 = ((battleItemRingEraserFail_Base *)gGameWork)->unkDC;
    } else {
        var_s0 = ((battleItemRingEraserFail_Base *)gGameWork)->unkEC;
    }
    temp_v1 = ((battleItemRingEraserFail_Obj *)var_s0)->unk5C;
    gobjCollectDobjs(var_s0);
    if (((battleItemRingEraserFail_Obj *)temp_v1)->unk80 == 0) {
        if (((battleItemRingEraserFail_Obj *)temp_v1)->unk20 == 0) {
            modelPlayVoiceResetExtra(var_s0, gProcDobjs, 0);
        } else if (((battleItemRingEraserFail_Obj *)temp_v1)->unk7C == (s32)D_80385590) {
            if (((battleItemRingEraserFail_Obj *)temp_v1)->unk20 == motionScaleFrames(3)) {
                ((battleItemRingEraserFail_Hw *)gBattleFxObj)->unk4C++;
            }
        } else {
            if (((battleItemRingEraserFail_Obj *)temp_v1)->unk20 == motionScaleFrames(0x27)) {
                ((battleItemRingEraserFail_Hw *)gBattleFxObj)->unk4C++;
            }
        }
    }
    func_801DB6B8(var_s0, (s32)gProcDobjs, 0);
    if (((battleItemRingEraserFail_Obj *)temp_v1)->unk7C == (s32)D_801E4070 && ((battleItemRingEraserFail_Obj *)temp_v1)->unk80 == 0) {
        battleItemRestoreMotion(var_s0, gProcDobjs);
        gobjSetMidProc(arg0, battleItemUseWaitFx);
    }
    gobjCollectDobjs(arg0);
}
#undef gBattleFxObj
#undef battleItemFxRestorer_StructA
#undef battleItemRestoreMotion
#undef battleItemRingEraserFail_Base
#undef battleItemRingEraserFail_Hw
#undef battleItemRingEraserFail_Obj
#define battleItemRestoreMotion battleItemRestoreMotion__battleItemRingEraserFail
#define battleItemUseWaitFx battleItemUseWaitFx__battleItemRingEraserFail
#undef battleItemRestoreMotion
#undef battleItemUseWaitFx

#define battleItemUseOnOpponentEnd battleItemUseOnOpponentEnd__battleItemUseWaitFx

extern void battleItemUseOnOpponentEnd();

void battleItemUseWaitFx(void *arg0, s32 arg1) {
    battleItemFxRestorer_StructA *temp_v0;
    s32 temp_v1;

    temp_v0 = gBattleFxObj;
    temp_v1 = (u16) temp_v0->unk4C;
    if (temp_v1 >= 5) {
        temp_v0->unk4C = (u16) (temp_v1 | 0x8000);
        D_801BCC25 = 0;
        gobjSetMidProc(arg0, &battleItemUseOnOpponentEnd);
    }
}
#undef battleItemUseOnOpponentEnd



typedef union battleItemUseOnOpponentEnd_Flags {
    s32 word;
    struct {
        u8 bit7 : 1;
        u8 rest0 : 6;
        u8 bit0 : 1;
        u8 bit15 : 1;
        u8 rest1 : 4;
        u8 low3 : 3;
        u8 pad[2];
    } b;
} battleItemUseOnOpponentEnd_Flags;

typedef struct battleItemUseOnOpponentEnd_StructState {
    u8 pad[0x30];
    battleItemUseOnOpponentEnd_Flags f30;
    battleItemUseOnOpponentEnd_Flags f34;
    battleItemUseOnOpponentEnd_Flags f38;
    battleItemUseOnOpponentEnd_Flags f3C;
    u8 pad40[0x324 - 0x40];
    void *ptr324;
} battleItemUseOnOpponentEnd_StructState;

typedef struct battleItemUseOnOpponentEnd_Other {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleItemUseOnOpponentEnd_Other;
void battleItemUseOnOpponentEnd(void *arg0, s32 arg1) {
    battleItemUseOnOpponentEnd_Other *other;
    void *sp2C;
    u8 *inner;
    battleItemUseOnOpponentEnd_StructState *state;

    if (arg0 != ((battleItemUseOnOpponent_Globals *)gGameWork)->unkDC) {
        other = ((battleItemUseOnOpponent_Globals *)gGameWork)->unkDC;
    } else {
        other = ((battleItemUseOnOpponent_Globals *)gGameWork)->unkEC;
    }
    inner = other->unk5C;
    if (arg0 == ((battleItemUseOnOpponent_Globals *)gGameWork)->unkDC) {
        state = (battleItemUseOnOpponentEnd_StructState *)D_801BC03C;
    } else {
        state = (battleItemUseOnOpponentEnd_StructState *)D_801BC3D8;
    }
    state->f30 = state->f34;
    state->f38 = state->f3C;
    state->f30.b.low3 = 0;
    state->f30.b.bit7 = 0;
    state->f30.b.bit0 = 0;
    state->f30.b.bit15 = 0;
    sp2C = other;
    gobjCollectDobjs(other);
    func_801CBE90(sp2C, gProcDobjs);
    motionClearHold(gProcDobjs, inner + 0x22);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(arg0, state->ptr324);
}

#define gobjSetMidProc gobjSetMidProc__battleItemRingEraserVanish

extern void gobjSetMidProc(s32, void *);

void battleItemRingEraserVanish(s32 arg1, s32 arg2) {
    if (D_801BCC21 == 14) {
        gobjSetMidProc(arg1, objCommonHumanDestruct);
    }
}
#undef gobjSetMidProc


typedef struct battleBlinkLightInit_StructCopy {
    s32 words[10];
} battleBlinkLightInit_StructCopy;
typedef struct battleBlinkLightInit_StructLeaf {
    u8 pad[0x34];
    void *unk34;
} battleBlinkLightInit_StructLeaf;
typedef struct battleBlinkLightInit_StructMid {
    u8 pad[0x2C];
    battleBlinkLightInit_StructLeaf *unk2C;
} battleBlinkLightInit_StructMid;
typedef struct battleBlinkLightInit_StructObj {
    u8 pad[0x24];
    battleBlinkLightInit_StructMid *unk24;
} battleBlinkLightInit_StructObj;
typedef struct battleBlinkLightInit_StructArg {
    u8 pad[0xC];
    battleBlinkLightInit_StructObj *unkC;
} battleBlinkLightInit_StructArg;
extern battleBlinkLightInit_StructCopy D_801BCD58;
extern battleBlinkLightInit_StructCopy D_8038CBC0;
extern battleBlinkLightInit_StructCopy D_8038CBE8;

void battleBlinkLightInit(battleBlinkLightInit_StructArg *arg0, s32 arg1) {
    battleBlinkLightInit_StructCopy *dst;
    void *value;

    if (D_801BBCCC == (s32)arg0->unkC) {
        dst = &D_8038CBC0;
    } else {
        dst = &D_8038CBE8;
    }
    if (D_801BBCCC == (s32)arg0->unkC) {
        value = gBattleFighter0LightDl;
    } else {
        value = gBattleFighter1LightDl;
    }
    *dst = D_801BCD58;
    arg0->unkC->unk24->unk2C->unk34 = value;
    gobjSetMidProc(arg0, battleBlinkLightMain);
}



#define D_8038CBC0 D_8038CBC0__battleBlinkLightMain
#define D_8038CBE8 D_8038CBE8__battleBlinkLightMain
#define func_801CD500 func_801CD500__battleBlinkLightMain
#define battleBlinkLightInit_StructCopy battleBlinkLightInit_StructCopy__battleBlinkLightMain
#define battleBlinkLightEnd battleBlinkLightEnd__battleBlinkLightMain
typedef struct battleBlinkLightInit_StructCopy {
    s32 words[10];
} battleBlinkLightInit_StructCopy;
extern battleBlinkLightInit_StructCopy D_8038CBC0;
extern battleBlinkLightInit_StructCopy D_8038CBE8;


typedef struct battleBlinkLightMain_StructArg {
    u8 pad0[0xC];
    s32 unkC;
} battleBlinkLightMain_StructArg;

typedef struct battleBlinkLightMain_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleBlinkLightMain_StructGlobal;

typedef struct battleBlinkLightMain_StructFlags {
    u8 pad0[0x30];
    struct {
        u32 pad : 25;
        u32 f40 : 1;
        u32 f20 : 1;
        u32 rest : 5;
    } unk30;
    u8 pad1[0x32E - 0x34];
    u16 unk32E;
    u16 unk330;
} battleBlinkLightMain_StructFlags;

typedef struct battleBlinkLightMain_StructT {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} battleBlinkLightMain_StructT;

typedef struct battleBlinkLightMain_StructCol {
    u8 a;
    u8 b;
    u8 c;
} battleBlinkLightMain_StructCol;
extern void battleBlinkLightEnd();
u8 func_801CD500(u8, u8, f32);

#define ABS_(x) (((x) < 0) ? -(x) : (x))
#define G_ ((battleBlinkLightMain_StructGlobal *) gGameWork)

void battleBlinkLightMain(battleBlinkLightMain_StructArg *arg0, s32 arg1) {
    battleBlinkLightMain_StructFlags *var_v1;
    battleBlinkLightMain_StructT *var_t0;
    s32 var_a3;
    battleBlinkLightMain_StructCol col;
    u16 var_a0;
    f32 sp1C;

    if (arg0->unkC == G_->unkDC) {
        var_v1 = (battleBlinkLightMain_StructFlags *) D_801BC03C;
    } else {
        var_v1 = (battleBlinkLightMain_StructFlags *) D_801BC3D8;
    }
    if (arg0->unkC == G_->unkDC) {
        var_t0 = (battleBlinkLightMain_StructT *) &D_8038CBC0;
    } else {
        var_t0 = (battleBlinkLightMain_StructT *) &D_8038CBE8;
    }
    if (G_->unk1031 == 5) {
        if (var_v1->unk32E != 0) {
            if (var_v1->unk30.f40) {
                var_v1->unk32E = var_v1->unk32E - 1;
                if (var_v1->unk32E == 0) {
                    var_v1->unk30.f40 = 0;
                }
            }
        }
        if (var_v1->unk330 != 0) {
            if (var_v1->unk30.f20) {
                var_v1->unk330 = var_v1->unk330 - 1;
                if (var_v1->unk330 == 0) {
                    var_v1->unk30.f20 = 0;
                }
            }
        }
        if (var_v1->unk30.f40) {
            if (var_v1->unk30.f20) {
                col.a = 0xFF;
            } else {
                col.a = 0x60;
            }
        } else if (var_v1->unk30.f20) {
            col.a = 0;
        } else {
            gobjSetMidProc(arg0, (void *) battleBlinkLightEnd);
            return;
        }
        if (var_v1->unk32E != 0) {
            var_a0 = (s32) var_v1->unk32E;
        } else {
            var_a0 = var_v1->unk330;
        }
        var_a3 = ABS_((s32) var_a0 % 21 - 10);
        sp1C = (f32) ((f64) var_a3 / 10.0);
        col.b = func_801CD500(0x80, 0xFF, sp1C);
        col.a = func_801CD500(0x80, col.a, sp1C);
        col.c = func_801CD500(0x80, 0, sp1C);
        var_t0->unk0 = var_t0->unk4 = col.b;
        var_t0->unk1 = var_t0->unk5 = col.a;
        var_t0->unk2 = var_t0->unk6 = col.c;
    }
}
#undef ABS_
#undef G_
#undef D_8038CBC0
#undef D_8038CBE8
#undef func_801CD500
#undef battleBlinkLightInit_StructCopy
#undef battleBlinkLightEnd

typedef struct battleBlinkLightEnd_V {
    u8 pad0[0x33];
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
    u8 pad1[0x32E - 0x34];
    s16 unk32E;
    s16 unk330;
} battleBlinkLightEnd_V;
typedef struct battleBlinkLightEnd_S2 { u8 pad[0x24]; struct { u8 pad[0x2C]; struct { u8 pad[0x34]; s32 unk34; } *u2C; } *u24; } battleBlinkLightEnd_S2;
typedef struct battleBlinkLightEnd_Arg { u8 pad[0xC]; battleBlinkLightEnd_S2 *unkC; } battleBlinkLightEnd_Arg;

void battleBlinkLightEnd(battleBlinkLightEnd_Arg *arg0, s32 arg1) {
    battleBlinkLightEnd_V *v;
    if (D_801BBCCC == (s32)arg0->unkC) {
        v = (battleBlinkLightEnd_V *)D_801BC03C;
    } else {
        v = (battleBlinkLightEnd_V *)D_801BC3D8;
    }
    arg0->unkC->u24->u2C->unk34 = 0;
    v->unk32E = 0;
    v->unk330 = 0;
    v->b6 = 0;
    v->b5 = 0;
    gobjDestroy();
}

#undef battleShotItemElement

s32 battleShotItemElement(u8 arg0) {
    switch (arg0) {
    case 20:
    case 21:
        return 1;
    case 22:
    case 23:
        return 2;
    case 26:
    case 27:
        return 3;
    case 28:
    case 29:
        return 4;
    default:
        return 0;
    }
}
#define battleShotItemElement battleShotItemElement__decl





s32 battleSpecialShotElement(u8 arg0, void *arg1) {
    s32 code;
    if (arg1 == NULL) {
        code = arg0;
    } else {
        code = arg0;
    }
    switch (code) {
    case 0:
    case 5:
        return 1;
    case 1:
    case 6:
        return 2;
    case 2:
    case 7:
        goto zero;
    case 3:
        return 3;
    case 4:
        return 4;
    default:
        return 0;
    }
zero:
    return code - code;
}


typedef struct battleShotElement_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
} battleShotElement_Struct;


s32 battleShotElement(void *arg0) {
    battleShotElement_Struct *s = arg0;

    if (s->unk2D8 == 0xC) {
        return battleShotItemElement(s->unk2D9, arg0);
    }
    if (s->unk2D8 == 0x13) {
        return battleSpecialShotElement(s->unk2D9, arg0);
    }
    return 0;
}

#undef battleShotMissPos
#define D_80089358 D_80089358__battleShotMissPos
#define func_8002FC20 func_8002FC20__battleShotMissPos
#define HZP(p, l) HZQ(p, l)
#define HZQ(p, l) p##_##l


typedef struct battleShotMissPos_Obj { u8 pad[0x4C]; u8 unk4C; u8 pad2[0x5C-0x4D]; s32 unk5C; } battleShotMissPos_Obj;
extern f32 func_8002FC20(f32);
extern u16 D_80089358;

#undef D_80089358
#undef HZP
#undef HZQ
#undef func_8002FC20
#define D_80089358 D_80089358__battleShotMissPos_20354590
#define func_8002FC20 func_8002FC20__battleShotMissPos_20354590
#define battleShotMissPos_Obj battleShotMissPos_Obj__battleShotMissPos_20354590
#define HZP(p, l) HZQ(p, l)
#define HZQ(p, l) p##_##l


typedef struct battleShotMissPos_Struct4 { f32 x, y, z, w; } battleShotMissPos_Struct4;
typedef struct battleShotMissPos_Obj { u8 pad[0x4C]; u8 unk4C; u8 pad2[0x5C-0x4D]; s32 unk5C; } battleShotMissPos_Obj;
extern f32 func_8002FC20(f32);
extern u16 D_80089358;

#undef D_80089358
#undef func_8002FC20
#undef battleShotMissPos_Obj
#define D_80089358 D_80089358__battleShotMissPos_2de3836b
#define func_8002FC20 func_8002FC20__battleShotMissPos_2de3836b
#define battleShotMissPos_Obj battleShotMissPos_Obj__battleShotMissPos_2de3836b
typedef struct battleShotMissPos_Obj { u8 pad[0x4C]; u8 unk4C; u8 pad2[0x5C-0x4D]; s32 unk5C; } battleShotMissPos_Obj;
extern f32 func_8002FC20(f32);
extern u16 D_80089358;

Vec3f battleShotMissPos(battleShotMissPos_Obj *arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    s32 t;
    Vec3f pos;
    f32 dx;
    f32 dz;
    f32 d;
    f32 k;

    t = arg1->unk5C;
    humanoidGetNodePos(&pos, arg2, t, 1);
    dx = pos.x - arg3;
    dz = pos.z - arg5;
    d = func_8002FC20(dx * dx + dz * dz);
    k = (f32)((f64)arg1->unk4C + 5.0);
    if (D_80089358 & 1) {
        k *= -1.0f;
    }
    pos.x += (k * dz) / d;
    pos.z += (-k * dx) / d;
    return pos;
}
#undef D_80089358
#undef func_8002FC20
#undef battleShotMissPos_Obj
#define D_80089358 D_80089358__battleShotMissPos_20354590
#define func_8002FC20 func_8002FC20__battleShotMissPos_20354590
#define battleShotMissPos_Obj battleShotMissPos_Obj__battleShotMissPos_20354590
#undef HZP
#undef HZQ
#undef D_80089358
#undef func_8002FC20
#undef battleShotMissPos_Obj
#define D_80089358 D_80089358__battleShotMissPos
#define HZP(p, l) HZQ(p, l)
#define HZQ(p, l) p##_##l
#define func_8002FC20 func_8002FC20__battleShotMissPos
#undef HZP
#undef HZQ
#undef D_80089358
#undef func_8002FC20
#define battleShotMissPos battleShotMissPos__decl

#undef battleShotMissPos
#undef battleShotCreate
#define gGameWork gGameWork__battleShotCreate
#define D_80385554 D_80385554__battleShotCreate
#define gBattleFxObj gBattleFxObj__battleShotCreate
#define gobjCreateChild gobjCreateChild__battleShotCreate
#define battleShotMissPos battleShotMissPos__battleShotCreate
typedef struct battleShotCreate_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    u8 unk40;
    u8 pad1[0x5C - 0x41];
    s32 unk5C;
    u8 pad2[0x6C - 0x60];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad3[0x7C - 0x78];
    u8 unk7C;
    u8 pad4[3];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    void *unk8C;
    void *unk90;
} battleShotCreate_Struct;
typedef struct battleShotCreate_G {
    u8 pad0[0xDC];
    battleShotCreate_Struct *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleShotCreate_Struct *unkEC;
} battleShotCreate_G;
extern battleShotCreate_G gGameWork;
extern u8 D_80385554[];
extern battleShotCreate_Struct *gBattleFxObj;
extern void *gobjCreateChild(void *, void *);

#undef gGameWork
#undef D_80385554
#undef gBattleFxObj
#undef gobjCreateChild
#undef battleShotMissPos
#define gGameWork gGameWork__battleShotCreate_eacef46a
#define D_80385554 D_80385554__battleShotCreate_eacef46a
#define gBattleFxObj gBattleFxObj__battleShotCreate_eacef46a
#define gobjCreateChild gobjCreateChild__battleShotCreate_eacef46a
#define battleShotMissPos battleShotMissPos__battleShotCreate_eacef46a
#define battleShotMissPos_Obj battleShotMissPos_Obj__battleShotCreate_eacef46a
#define battleShotCreate_G battleShotCreate_G__battleShotCreate_eacef46a
#define battleShotCreate_Struct battleShotCreate_Struct__battleShotCreate_eacef46a
typedef struct battleShotMissPos_Obj { u8 pad[0x4C]; u8 unk4C; u8 pad2[0x5C-0x4D]; s32 unk5C; } battleShotMissPos_Obj;
Vec3f battleShotMissPos(battleShotMissPos_Obj *arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5);

typedef struct battleShotCreate_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[2];
    u8 unk40;
    u8 pad1[0x5C - 0x41];
    s32 unk5C;
    u8 pad2[0x6C - 0x60];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad3[0x7C - 0x78];
    u8 unk7C;
    u8 pad4[3];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    void *unk8C;
    void *unk90;
} battleShotCreate_Struct;
typedef struct battleShotCreate_G {
    u8 pad0[0xDC];
    battleShotCreate_Struct *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleShotCreate_Struct *unkEC;
} battleShotCreate_G;
extern battleShotCreate_G gGameWork;
extern u8 D_80385554[];
extern battleShotCreate_Struct *gBattleFxObj;
extern void *gobjCreateChild(void *, void *);

void *battleShotCreate(void *arg0, s32 arg1, Vec3f v, u8 arg5) {
    battleShotCreate_Struct *s2;
    u8 *s1;
    s32 sp4C;
    struct { Vec3f v; s32 w[2]; } sp38;

    if (arg0 != gGameWork.unkDC) {
        s2 = gGameWork.unkDC;
    } else {
        s2 = gGameWork.unkEC;
    }
    sp4C = s2->unk5C;
    if (arg0 == gGameWork.unkDC) {
        s1 = D_801BC03C;
    } else {
        s1 = D_801BC3D8;
    }
    gBattleFxObj = gobjCreateChild(arg0, D_80385554);
    if (gBattleFxObj != NULL) {
        gBattleFxObj->unk40 = arg5;
        gBattleFxObj->unk6C = v.x;
        gBattleFxObj->unk70 = v.y;
        gBattleFxObj->unk74 = v.z;
        gobjCollectDobjs(s2);
        if (s1[0x2DA] != 0) {
            humanoidGetNodePos(&sp38.v,(s32)gProcDobjs, sp4C, 0x1A);
        } else {
            sp38.v = battleShotMissPos((void *)s2, (s32)gProcDobjs, v.x, v.y, v.z);
        }
        gobjCollectDobjs(arg0);
        gBattleFxObj->unk80 = sp38.v.x;
        gBattleFxObj->unk84 = sp38.v.y;
        gBattleFxObj->unk88 = sp38.v.z;
        gBattleFxObj->unk8C = arg0;
        gBattleFxObj->unk90 = s2;
        gBattleFxObj->unk3C = 0;
        gBattleFxObj->unk7C = s1[0x2DA];
        s1[0x2FA] = 0;
    }
    return gBattleFxObj;
}
#undef gGameWork
#undef D_80385554
#undef gBattleFxObj
#undef gobjCreateChild
#undef battleShotMissPos
#undef battleShotMissPos_Obj
#undef battleShotCreate_G
#undef battleShotCreate_Struct
#define gGameWork gGameWork__battleShotCreate
#define D_80385554 D_80385554__battleShotCreate
#define gBattleFxObj gBattleFxObj__battleShotCreate
#define gobjCreateChild gobjCreateChild__battleShotCreate
#define battleShotMissPos battleShotMissPos__battleShotCreate
#undef gGameWork
#undef D_80385554
#undef gBattleFxObj
#undef gobjCreateChild
#undef battleShotMissPos
#define battleShotMissPos battleShotMissPos__decl
#define battleShotCreate battleShotCreate__merge_frozen

#define battleShotElement battleShotElement__battleShotFireFromNode
s32 battleShotElement(void *arg0);

typedef struct battleShotFireFromNode_StructTmp {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleShotFireFromNode_StructTmp;

extern void *battleShotCreate();

typedef struct battleShotFireFromNode_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleShotFireFromNode_Arg0;
void battleShotFireFromNode(void *arg0, s32 arg1, u16 arg2) {
    s32 sp34;
    u8 *sp30;
    battleShotFireFromNode_StructTmp sp24;

    sp34 = ((battleShotFireFromNode_Arg0 *)arg0)->unk5C;
    if (arg0 == (void *)D_801BBCCC) {
        sp30 = D_801BC03C;
    } else {
        sp30 = D_801BC3D8;
    }
    humanoidGetNodePos(&sp24, arg1, sp34, arg2);
    battleShotCreate(arg0, arg1, sp24, battleShotElement(sp30));
}
#undef battleShotElement

#define battleShotFireFromNode battleShotFireFromNode__battleShotFireFromNode29
void battleShotFireFromNode(void *arg0, s32 arg1, u16 arg2);


void battleShotFireFromNode29(s32 arg0, s32 arg1) {
    battleShotFireFromNode(arg0, arg1, 29);
}
#undef battleShotFireFromNode


typedef struct battleShotFireBetweenNodes_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} battleShotFireBetweenNodes_Struct;



void battleShotFireBetweenNodes(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4C;
    u8 *sp48;
    Vec3f sp3C;
    Vec3f sp30;
    Vec3f sp24;

    sp4C = ((battleShotFireBetweenNodes_Struct *)arg0)->unk5C;
    if ((battleShotFireBetweenNodes_Struct *)arg0 == *(battleShotFireBetweenNodes_Struct **)&D_801BBCCC) {
        sp48 = D_801BC03C;
    } else {
        sp48 = D_801BC3D8;
    }
    D_8013A334(&sp3C, arg1, sp4C, arg2);
    D_8013A334(&sp30, arg1, sp4C, arg3);
    sp24.x = (sp3C.x + sp30.x) / 2;
    sp24.y = (sp3C.y + sp30.y) / 2;
    sp24.z = (sp3C.z + sp30.z) / 2;
    battleShotCreate((void *)arg0, arg1, *(battleShotFireFromNode_StructTmp *)&sp24, D_8035A3D8(sp48[0x2D9]));
}

#define battleShotFireBetweenNodes battleShotFireBetweenNodes__battleShotFireNodes12And9

void battleShotFireBetweenNodes(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void battleShotFireNodes12And9(s32 arg0, s32 arg1) {
    battleShotFireBetweenNodes(arg0, arg1, 0xC, 9);
}
#undef battleShotFireBetweenNodes

#define battleShotFireBetweenNodes battleShotFireBetweenNodes__battleShotFireNodes6And32

void battleShotFireBetweenNodes(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void battleShotFireNodes6And32(s32 arg0, s32 arg1) {
    battleShotFireBetweenNodes(arg0, arg1, 0x6, 32);
}
#undef battleShotFireBetweenNodes


#undef battleShotSetColors


typedef struct battleShotSetColors_Struct {
    u8 pad[0x34];
    u8 unk34, unk35, unk36, unk37;
    u8 unk38, unk39, unk3A, unk3B;
    u8 pad2[4];
    u8 unk40;
} battleShotSetColors_Struct;


void battleShotSetColors(battleShotSetColors_Struct *arg0) {
    switch (arg0->unk40) {
    case 1:
        arg0->unk34 = 0xFF;
        arg0->unk35 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk38 = 0xFF;
        arg0->unk39 = 0;
        arg0->unk3A = 0;
        arg0->unk3B = 0;
        break;
    case 2:
        arg0->unk34 = 0xFF;
        arg0->unk35 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk39 = 0xA0;
        arg0->unk38 = 0;
        arg0->unk3A = 0xFF;
        arg0->unk3B = 0;
        break;
    case 0:
    default:
        arg0->unk35 = 0xA0;
        arg0->unk34 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk38 = 0xBE;
        arg0->unk39 = 0;
        arg0->unk3A = 0xFF;
        arg0->unk3B = 0;
        break;
    case 3:
        arg0->unk34 = 0xFF;
        arg0->unk35 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk38 = 0x4D, arg0->unk39 = 0x73;
        arg0->unk3A = 0xA5;
        arg0->unk3B = 0;
        return;
    case 4:
        arg0->unk34 = 0xFF;
        arg0->unk35 = 0xFF;
        arg0->unk36 = 0xFF;
        arg0->unk37 = 0xFF;
        arg0->unk39 = 0xA0;
        arg0->unk38 = 0xFF;
        arg0->unk3A = 0;
        arg0->unk3B = 0;
        break;
    }
}
#define battleShotSetColors battleShotSetColors__decl







#define battleShotFly battleShotFly__battleShotInit

typedef struct battleShotInit_StructB {
    u8 pad0[0x36];
    u16 unk36;
} battleShotInit_StructB;

typedef struct battleShotInit_Struct {
    u8 pad0[0xC];
    battleShotInit_StructB *unkC;
    u8 pad00[0x34 - 0x10];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad1;
    u8 unk38;
    u8 unk39;
    u8 unk3A;
    u8 pad2[0x4C - 0x3B];
    s16 unk4C;
    u8 pad3[0x6C - 0x4E];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
    u8 pad4[0x7D - 0x78];
    u8 unk7D;
} battleShotInit_Struct;

extern void func_801CE4D4(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16, f32 arg17, s32 arg18);
extern void battleShotFly();

void battleShotInit(battleShotInit_Struct *arg0, s32 arg1) {
    arg0->unk4C = 0;
    battleShotSetColors();
    if (arg0->unkC->unk36 != 0x148) {
        func_801CE4D4(arg0, 0xD, arg0->unk6C, arg0->unk70, arg0->unk74, (s32) arg0->unk34, (s32) arg0->unk35, (s32) arg0->unk36, 0xFF, 0, (s32) arg0->unk38, (s32) arg0->unk39, (s32) arg0->unk3A, 0xFF, 0, 1, 0x18, (0.10000000149011612f), 5);
    }
    func_801CE4D4(arg0, 0x1B, arg0->unk6C, arg0->unk70, arg0->unk74, (s32) arg0->unk34, (s32) arg0->unk35, (s32) arg0->unk36, 0xFF, 0, (s32) arg0->unk38, (s32) arg0->unk39, (s32) arg0->unk3A, 0xFF, 0, 1, 0xA, (0.009999999776482582f), 5);
    arg0->unk7D = 0;
    gobjSetMidProc(arg0, (void *) battleShotFly);
}
#undef battleShotFly

#define battleShotFadeOut battleShotFadeOut__battleShotFly

typedef struct battleShotFly_StructInner {
    u8 pad0[0x36];
    u16 unk36;
} battleShotFly_StructInner;

typedef struct battleShotFly_Struct {
    u8 pad0[0xC];
    battleShotFly_StructInner *unkC;
    u8 pad1[0x34 - 0x10];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad2;
    u8 unk38;
    u8 unk39;
    u8 unk3A;
    u8 pad3[0x40 - 0x3B];
    u8 unk40;
    u8 pad4[0x7C - 0x41];
    u8 unk7C;
    u8 unk7D;
    u8 pad5[2];
    s32 unk80;
    s32 unk84;
    f32 unk88;
} battleShotFly_Struct;

struct battleShotFadeOut_Struct;
void battleShotFadeOut(struct battleShotFadeOut_Struct *arg0, s32 arg1);

#undef battleShotFadeOut
#undef battleShotHitFxCreate
#define battleShotFly_Struct battleShotFly_Struct__battleShotFly_176f51c4
#define battleShotFly_StructInner battleShotFly_StructInner__battleShotFly_176f51c4
#define battleShotFadeOut battleShotFadeOut__battleShotFly_176f51c4
#define battleShotFadeOut_Struct battleShotFadeOut_Struct__battleShotFly_176f51c4
#define battleShotHitFxCreate battleShotHitFxCreate__battleShotFly_176f51c4
typedef struct battleShotFadeOut_Struct {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
    u8 pad1[0x6C - 0x50];
    s32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad2[0x7C - 0x78];
    u8 unk7C;
    u8 pad3[0x80 - 0x7D];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    u8 pad4[0x90 - 0x8C];
    void *unk90;
} battleShotFadeOut_Struct;
void battleShotFadeOut(battleShotFadeOut_Struct *arg0, s32 arg1);
void *battleShotHitFxCreate(s32 arg0, u8 arg1);


typedef struct battleShotFly_StructInner {
    u8 pad0[0x36];
    u16 unk36;
} battleShotFly_StructInner;

typedef struct battleShotFly_Struct {
    u8 pad0[0xC];
    battleShotFly_StructInner *unkC;
    u8 pad1[0x34 - 0x10];
    u8 unk34;
    u8 unk35;
    u8 unk36;
    u8 pad2;
    u8 unk38;
    u8 unk39;
    u8 unk3A;
    u8 pad3[0x40 - 0x3B];
    u8 unk40;
    u8 pad4[0x7C - 0x41];
    u8 unk7C;
    u8 unk7D;
    u8 pad5[2];
    s32 unk80;
    s32 unk84;
    f32 unk88;
} battleShotFly_Struct;

typedef struct battleShotFly_StructBuf {
    u8 pad[0x2FA];
    u8 unk2FA;
} battleShotFly_StructBuf;

void battleShotFly(battleShotFly_Struct *arg0, s32 arg1) {
    battleShotFly_StructBuf *v;

    if (D_801BBCCC == (s32)arg0->unkC) {
        v = (battleShotFly_StructBuf *)D_801BC03C;
    } else {
        v = (battleShotFly_StructBuf *)D_801BC3D8;
    }
    if (arg0->unk7D != 0) {
        if (arg0->unk7C == 0) {
            gobjSetMidProc(arg0, battleShotFadeOut);
            return;
        }
        v->unk2FA = 1;
        if (gBattleShotHitFxObj == 0) {
            battleShotHitFxCreate((s32)arg0->unkC, arg0->unk40);
        } else {
            *(u8 *)(gBattleShotHitFxObj + 0x31) = 1;
        }
        battleShotHitTarget(arg0);
        func_801CE4D4(arg0, 0x11, arg0->unk80, arg0->unk84, arg0->unk88, arg0->unk34, arg0->unk35, arg0->unk36, 0xC0, 0, arg0->unk38, arg0->unk39, arg0->unk3A, 0xC0, 0, 0xA, 0x28, 0.00499999989f, 1);
        if (arg0->unkC->unk36 == 0x148) {
            func_801CE4D4(arg0, 0x1F, arg0->unk80, arg0->unk84, arg0->unk88, arg0->unk34, arg0->unk35, arg0->unk36, 0xFF, 0, arg0->unk38, arg0->unk39, arg0->unk3A, 0xFF, 0, 1, 0x18, 0.0199999996f, 5);
            func_801CE4D4(arg0, 0x20, arg0->unk80, arg0->unk84, arg0->unk88, arg0->unk34, arg0->unk35, arg0->unk36, 0xFF, 0, arg0->unk38, arg0->unk39, arg0->unk3A, 0xFF, 0, 1, 0x1E, 0.0299999993f, 1);
        } else {
            func_801CE4D4(arg0, 0x1D, arg0->unk80, arg0->unk84, arg0->unk88, arg0->unk34, arg0->unk35, arg0->unk36, 0xFF, 0, arg0->unk38, arg0->unk39, arg0->unk3A, 0xFF, 0, 1, 0x18, 0.00999999978f, 5);
            func_801CE4D4(arg0, 0x1E, arg0->unk80, arg0->unk84, arg0->unk88, arg0->unk34, arg0->unk35, arg0->unk36, 0xFF, 0, arg0->unk38, arg0->unk39, arg0->unk3A, 0xFF, 0, 1, 0x1E, 0.00999999978f, 1);
        }
        gobjSetMidProc(arg0, battleShotFadeOut);
    }
}
#undef battleShotFly_Struct
#undef battleShotFly_StructInner
#undef battleShotFadeOut
#undef battleShotFadeOut_Struct
#undef battleShotHitFxCreate
#define battleShotFadeOut battleShotFadeOut__battleShotFly
#define battleShotHitFxCreate battleShotHitFxCreate__decl
#undef battleShotFadeOut


typedef struct battleShotFadeOut_Struct {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
    u8 pad1[0x6C - 0x50];
    s32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad2[0x7C - 0x78];
    u8 unk7C;
    u8 pad3[0x80 - 0x7D];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    u8 pad4[0x90 - 0x8C];
    void *unk90;
} battleShotFadeOut_Struct;


void battleShotFadeOut(battleShotFadeOut_Struct *arg0, s32 arg1) {
    f32 sp2C[3];
    extern void gobjDestroy();

    if (arg0->unk4C >= arg0->unk4E) {
        if ((void *) arg0 == (void *) gBattleFxObj) {
            gBattleFxObj = 0;
        }
        gobjDestroy(arg0);
        return;
    }
    if (!arg0->unk7C) {
        gobjCollectDobjs(arg0->unk90);
        battleShotMissPos(sp2C, arg0->unk90, gProcDobjs, arg0->unk6C, arg0->unk70, arg0->unk74);
        gobjCollectDobjs(arg0);
        arg0->unk80 = sp2C[0];
        arg0->unk84 = sp2C[1];
        arg0->unk88 = sp2C[2];
    }
}

#undef battleShotHitFxCreate
#define gGameWork gGameWork__battleShotHitFxCreate

typedef struct battleShotHitFxCreate_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 unk31;
    u8 pad1[0x40 - 0x32];
    u8 unk40;
    u8 pad2[0x44 - 0x41];
    s16 unk44;
    s16 unk46;
    u8 pad3[0x4C - 0x48];
    s16 unk4C;
    s16 unk4E;
    u8 pad4[0x7C - 0x50];
    u8 unk7C;
    u8 pad5[0x8C - 0x7D];
    s32 unk8C;
    s32 unk90;
} battleShotHitFxCreate_Struct;

typedef struct battleShotHitFxCreate_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
} battleShotHitFxCreate_StructG;

extern battleShotHitFxCreate_StructG gGameWork;
extern u8 D_8038557C[];

extern void *gobjCreateChild();

#undef gGameWork
#define gGameWork gGameWork__battleShotHitFxCreate_a62590e2
#define battleShotHitFxCreate_Struct battleShotHitFxCreate_Struct__battleShotHitFxCreate_a62590e2
#define battleShotHitFxCreate_StructG battleShotHitFxCreate_StructG__battleShotHitFxCreate_a62590e2

typedef struct battleShotHitFxCreate_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 unk31;
    u8 pad1[0x40 - 0x32];
    u8 unk40;
    u8 pad2[0x44 - 0x41];
    s16 unk44;
    s16 unk46;
    u8 pad3[0x4C - 0x48];
    s16 unk4C;
    s16 unk4E;
    u8 pad4[0x7C - 0x50];
    u8 unk7C;
    u8 pad5[0x8C - 0x7D];
    s32 unk8C;
    s32 unk90;
} battleShotHitFxCreate_Struct;

typedef struct battleShotHitFxCreate_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
} battleShotHitFxCreate_StructG;

extern battleShotHitFxCreate_StructG gGameWork;


void *battleShotHitFxCreate(s32 arg0, u8 arg1)
{
  s32 sp24;
  void *var_a2;
  u8 sp1F;
  s32 unkDC;
  void *temp_v0;
  void *var_a0;
  unkDC = gGameWork.unkDC;
  if (arg0 != unkDC)
  {
    sp24 = unkDC;
  }
  else
  {
 sp24 = gGameWork.unkEC; } if (arg0 == unkDC) { var_a2 = D_801BC03C; } else { var_a2 = D_801BC3D8; } sp1F = ((u8 *) var_a2)[0x2D9]; temp_v0 = gobjCreateChild(sp24, &D_8038557C, var_a2, (void *) arg0); gBattleShotHitFxObj = (s32) temp_v0; var_a0 = temp_v0; if (temp_v0 != 0) { ((battleShotHitFxCreate_Struct *) temp_v0)->unk30 = sp1F; ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk40 = arg1;
    (*((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)).unk7C = ((u8 *) var_a2)[0x2DA];
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk8C = sp24;
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk90 = (s32) arg0;
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk46 = 0;
    ((battleShotHitFxCreate_Struct *) arg0)->unk44 = 0;
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk4C = 0;
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk4E = 0;
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk31 = 0;
    var_a0 = (void *) gBattleShotHitFxObj;
  }
  return var_a0;
}
#undef gGameWork
#undef battleShotHitFxCreate_Struct
#undef battleShotHitFxCreate_StructG
#define gGameWork gGameWork__battleShotHitFxCreate
#undef gGameWork
#define battleShotHitFxCreate battleShotHitFxCreate__decl



#define battleShotHitFxFlame battleShotHitFxFlame__battleShotHitFxWait
#define battleShotHitFxFlame_S0 battleShotHitFxFlame_S0__battleShotHitFxWait
#define battleShotHitFxFlame_S1 battleShotHitFxFlame_S1__battleShotHitFxWait
#define battleShotHitFxFlame_S2 battleShotHitFxFlame_S2__battleShotHitFxWait
#define battleShotHitFxFlame_S3 battleShotHitFxFlame_S3__battleShotHitFxWait
#define battleShotHitFxIce battleShotHitFxIce__battleShotHitFxWait
#define battleShotHitFxIce_Struct battleShotHitFxIce_Struct__battleShotHitFxWait
#define battleShotHitFxIce_StructB battleShotHitFxIce_StructB__battleShotHitFxWait
#define battleShotHitFxIce_StructC battleShotHitFxIce_StructC__battleShotHitFxWait
#define battleShotHitFxIce_StructM battleShotHitFxIce_StructM__battleShotHitFxWait
#define battleShotHitFxPoison battleShotHitFxPoison__battleShotHitFxWait
#define battleShotHitFxPoison_Arg battleShotHitFxPoison_Arg__battleShotHitFxWait
#define battleShotHitFxPoison_S0 battleShotHitFxPoison_S0__battleShotHitFxWait
#define battleShotHitFxPoison_S1 battleShotHitFxPoison_S1__battleShotHitFxWait
#define battleShotHitFxPoison_S2 battleShotHitFxPoison_S2__battleShotHitFxWait
#define battleShotHitFxHurricane battleShotHitFxHurricane__battleShotHitFxWait
#define battleShotHitFxHurricane_Arg battleShotHitFxHurricane_Arg__battleShotHitFxWait
#define battleShotHitFxHurricane_Holder battleShotHitFxHurricane_Holder__battleShotHitFxWait
#define battleShotHitFxHurricane_Obj battleShotHitFxHurricane_Obj__battleShotHitFxWait
#define battleShotHitFxHurricane_Pos battleShotHitFxHurricane_Pos__battleShotHitFxWait
#define battleShotHitFxHurricane_Vec battleShotHitFxHurricane_Vec__battleShotHitFxWait
#define battleShotHitFxIon battleShotHitFxIon__battleShotHitFxWait
#define battleShotHitFxIon_O battleShotHitFxIon_O__battleShotHitFxWait
#define battleShotHitFxIon_S0 battleShotHitFxIon_S0__battleShotHitFxWait
#define battleShotHitFxIon_S2 battleShotHitFxIon_S2__battleShotHitFxWait
#define battleShotHitFxIon_S3 battleShotHitFxIon_S3__battleShotHitFxWait
struct battleShotHitFxFlame_S3 { u8 pad[4]; s32 f4; s32 f8; f32 fC; };
struct battleShotHitFxFlame_S2 { u8 pad[0x2C]; struct battleShotHitFxFlame_S3 *f2C; };
struct battleShotHitFxFlame_S1 { u8 pad[0x24]; struct battleShotHitFxFlame_S2 *f24; };
struct battleShotHitFxFlame_S0 { u8 pad[0xC]; struct battleShotHitFxFlame_S1 *fC; u8 pad2[0x2E]; u16 f3E; };
void battleShotHitFxFlame(struct battleShotHitFxFlame_S0 *arg0, s32 arg1);
typedef struct battleShotHitFxIce_StructC {
    u8 pad[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxIce_StructC;
typedef struct battleShotHitFxIce_StructB {
    u8 pad[0x2C];
    battleShotHitFxIce_StructC *unk2C;
} battleShotHitFxIce_StructB;
typedef struct battleShotHitFxIce_StructM {
    u8 pad[0x24];
    battleShotHitFxIce_StructB *unk24;
} battleShotHitFxIce_StructM;
typedef struct battleShotHitFxIce_Struct {
    u8 pad[0xC];
    battleShotHitFxIce_StructM *unkC;
    u8 pad2[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxIce_Struct;
void battleShotHitFxIce(battleShotHitFxIce_Struct *arg0, s32 arg1);
typedef struct battleShotHitFxPoison_S2 {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxPoison_S2;
typedef struct battleShotHitFxPoison_S1 {
    u8 pad0[0x2C];
    battleShotHitFxPoison_S2 *unk2C;
} battleShotHitFxPoison_S1;
typedef struct battleShotHitFxPoison_S0 {
    u8 pad0[0x24];
    battleShotHitFxPoison_S1 *unk24;
} battleShotHitFxPoison_S0;
typedef struct battleShotHitFxPoison_Arg {
    u8 pad0[0xC];
    battleShotHitFxPoison_S0 *unkC;
    u8 pad1[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxPoison_Arg;
void battleShotHitFxPoison(battleShotHitFxPoison_Arg *arg0, s32 arg1);
typedef struct battleShotHitFxHurricane_Vec { s32 w[3]; } battleShotHitFxHurricane_Vec;
typedef struct battleShotHitFxHurricane_Obj {
    u8 pad[0xB0];
    battleShotHitFxHurricane_Vec a;
    battleShotHitFxHurricane_Vec b;
} battleShotHitFxHurricane_Obj;
typedef struct battleShotHitFxHurricane_Pos { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } battleShotHitFxHurricane_Pos;
typedef struct battleShotHitFxHurricane_Holder {
    u8 pad0[0x24];
    struct { u8 pad[0x2C]; battleShotHitFxHurricane_Pos *p; } *unk24;
    u8 pad1[0x5C - 0x28];
    battleShotHitFxHurricane_Obj *unk5C;
} battleShotHitFxHurricane_Holder;
typedef struct battleShotHitFxHurricane_Arg {
    u8 pad0[0xC];
    battleShotHitFxHurricane_Holder *unkC;
    u8 pad1[0x3E - 0x10];
    u16 unk3E;
    u8 pad2[0x6C - 0x40];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} battleShotHitFxHurricane_Arg;
void battleShotHitFxHurricane(battleShotHitFxHurricane_Arg *arg0, s32 arg1);
typedef struct battleShotHitFxIon_S0 { u8 pad0[4]; s32 f4; s32 f8; f32 fC; } battleShotHitFxIon_S0;
typedef struct battleShotHitFxIon_S3 { u8 pad0[0x2C]; battleShotHitFxIon_S0 *p; } battleShotHitFxIon_S3;
typedef struct battleShotHitFxIon_S2 { u8 pad0[0x24]; battleShotHitFxIon_S3 *p; } battleShotHitFxIon_S2;
typedef struct battleShotHitFxIon_O { u8 pad0[0xC]; battleShotHitFxIon_S2 *p; u8 pad1[0x2C]; u16 f3C; u16 f3E; } battleShotHitFxIon_O;
void battleShotHitFxIon(battleShotHitFxIon_O *arg0, s32 arg1);


typedef struct battleShotHitFxWait_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x3C - 0x10];
    s16 unk3C;
    u8 pad2[0x40 - 0x3E];
    u8 unk40;
    u8 pad3[0x46 - 0x41];
    u16 unk46;
} battleShotHitFxWait_Struct;

typedef struct battleShotHitFxWait_StructState {
    u8 pad[0x2F8];
    u8 unk2F8;
} battleShotHitFxWait_StructState;

void battleShotHitFxWait(battleShotHitFxWait_Struct *arg0, s32 arg1) {
    battleShotHitFxWait_StructState *state;

    if (D_801BBCCC == arg0->unkC) {
        state = (battleShotHitFxWait_StructState *)D_801BC03C;
    } else {
        state = (battleShotHitFxWait_StructState *)D_801BC3D8;
    }
    if (state->unk2F8 != 0 && ++arg0->unk46 >= 10 && state->unk2F8 != 6) {
        switch (arg0->unk40) {
        case 1:
            sndPlay(0x105);
            gobjSetMidProc(arg0, battleShotHitFxFlame);
            return;
        case 2:
            sndPlay(0x106);
            gobjSetMidProc(arg0, battleShotHitFxIce);
            return;
        case 3:
            sndPlay(0x108);
            gobjSetMidProc(arg0, battleShotHitFxHurricane);
            return;
        case 4:
            arg0->unk40 = 4;
            sndPlay(0x109);
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, battleShotHitFxIon);
            return;
        case 0:
            break;
        }
        sndPlay(0x107);
        gobjSetMidProc(arg0, battleShotHitFxPoison);
    }
}
#undef battleShotHitFxFlame
#undef battleShotHitFxFlame_S0
#undef battleShotHitFxFlame_S1
#undef battleShotHitFxFlame_S2
#undef battleShotHitFxFlame_S3
#undef battleShotHitFxIce
#undef battleShotHitFxIce_Struct
#undef battleShotHitFxIce_StructB
#undef battleShotHitFxIce_StructC
#undef battleShotHitFxIce_StructM
#undef battleShotHitFxPoison
#undef battleShotHitFxPoison_Arg
#undef battleShotHitFxPoison_S0
#undef battleShotHitFxPoison_S1
#undef battleShotHitFxPoison_S2
#undef battleShotHitFxHurricane
#undef battleShotHitFxHurricane_Arg
#undef battleShotHitFxHurricane_Holder
#undef battleShotHitFxHurricane_Obj
#undef battleShotHitFxHurricane_Pos
#undef battleShotHitFxHurricane_Vec
#undef battleShotHitFxIon
#undef battleShotHitFxIon_O
#undef battleShotHitFxIon_S0
#undef battleShotHitFxIon_S2
#undef battleShotHitFxIon_S3


struct battleShotHitFxEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};


void battleShotHitFxEnd(struct battleShotHitFxEnd_Struct *arg0, s32 arg1) {
    if ((s32) arg0->unk4C >= (s32) (arg0->unk4E | 0x8000)) {
        gBattleShotHitFxObj = 0;
        gobjDestroy();
    }
}


struct battleShotHitFxFlame_S3 { u8 pad[4]; s32 f4; s32 f8; f32 fC; };
struct battleShotHitFxFlame_S2 { u8 pad[0x2C]; struct battleShotHitFxFlame_S3 *f2C; };
struct battleShotHitFxFlame_S1 { u8 pad[0x24]; struct battleShotHitFxFlame_S2 *f24; };
struct battleShotHitFxFlame_S0 { u8 pad[0xC]; struct battleShotHitFxFlame_S1 *fC; u8 pad2[0x2E]; u16 f3E; };

void battleShotHitFxFlame(struct battleShotHitFxFlame_S0 *arg0, s32 arg1) {
    struct battleShotHitFxFlame_S3 *p = arg0->fC->f24->f2C;
    if (((u8 *)gBattleShotHitFxObj)[0x31] == 1) {
        sndPlay(0x105);
        arg0->f3E = 1;
        battleFighterRumblePlay(arg0, 0x32, 2);
        ((u8 *)gBattleShotHitFxObj)[0x31] = 2;
    }
    if (arg0->f3E == 0) {
        func_801CE4D4(arg0, 0x21, p->f4, p->f8, p->fC, 0xFF, 0xFF, 0x40, 0xC0, 0, 0xFF, 0x20, 0, 0xFF, 0, 0x20, 0x32, (0.10000000149011612f), 2);
        func_801CE4D4(arg0, 0x22, p->f4, p->f8, p->fC, 0xFF, 0xFF, 0x40, 0xC0, 0, 0xFF, 0x20, 0, 0xFF, 0, 0xA, 0x32, (0.009999999776482582f), 1);
    }
    if (arg0->f3E++ >= 0x33) {
        gobjSetMidProc(arg0, battleShotHitFxEnd);
    }
}

#define battleShotHitFxIceWait battleShotHitFxIceWait__battleShotHitFxIce
typedef struct battleShotHitFxIceWait_StructB {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxIceWait_StructB;
typedef struct battleShotHitFxIceWait_StructC {
    u8 pad0[0x24];
    battleShotHitFxIceWait_StructB *unk24;
} battleShotHitFxIceWait_StructC;
typedef struct battleShotHitFxIceWait_StructA {
    u8 pad0[0xC];
    battleShotHitFxIceWait_StructC *unkC;
    u8 pad1[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxIceWait_StructA;
void battleShotHitFxIceWait(battleShotHitFxIceWait_StructA *arg0, s32 arg1);

typedef struct battleShotHitFxIce_StructC {
    u8 pad[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxIce_StructC;
typedef struct battleShotHitFxIce_StructB {
    u8 pad[0x2C];
    battleShotHitFxIce_StructC *unk2C;
} battleShotHitFxIce_StructB;
typedef struct battleShotHitFxIce_StructM {
    u8 pad[0x24];
    battleShotHitFxIce_StructB *unk24;
} battleShotHitFxIce_StructM;
typedef struct battleShotHitFxIce_Struct {
    u8 pad[0xC];
    battleShotHitFxIce_StructM *unkC;
    u8 pad2[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxIce_Struct;


#undef battleShotHitFxIceWait
#define battleShotHitFxIce_Struct battleShotHitFxIce_Struct__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIce_StructB battleShotHitFxIce_StructB__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIce_StructC battleShotHitFxIce_StructC__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIce_StructM battleShotHitFxIce_StructM__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIceWait battleShotHitFxIceWait__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIceWait_StructA battleShotHitFxIceWait_StructA__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIceWait_StructB battleShotHitFxIceWait_StructB__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIceWait_StructC battleShotHitFxIceWait_StructC__battleShotHitFxIce_5f3e9e60
typedef struct battleShotHitFxIceWait_StructB {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxIceWait_StructB;
typedef struct battleShotHitFxIceWait_StructC {
    u8 pad0[0x24];
    battleShotHitFxIceWait_StructB *unk24;
} battleShotHitFxIceWait_StructC;
typedef struct battleShotHitFxIceWait_StructA {
    u8 pad0[0xC];
    battleShotHitFxIceWait_StructC *unkC;
    u8 pad1[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxIceWait_StructA;
void battleShotHitFxIceWait(battleShotHitFxIceWait_StructA *arg0, s32 arg1);

typedef struct battleShotHitFxIce_StructC {
    u8 pad[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxIce_StructC;
typedef struct battleShotHitFxIce_StructB {
    u8 pad[0x2C];
    battleShotHitFxIce_StructC *unk2C;
} battleShotHitFxIce_StructB;
typedef struct battleShotHitFxIce_StructM {
    u8 pad[0x24];
    battleShotHitFxIce_StructB *unk24;
} battleShotHitFxIce_StructM;
typedef struct battleShotHitFxIce_Struct {
    u8 pad[0xC];
    battleShotHitFxIce_StructM *unkC;
    u8 pad2[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxIce_Struct;

#undef battleShotHitFxIce_Struct
#undef battleShotHitFxIce_StructB
#undef battleShotHitFxIce_StructC
#undef battleShotHitFxIce_StructM
#undef battleShotHitFxIceWait
#undef battleShotHitFxIceWait_StructA
#define battleShotHitFxIce_Struct battleShotHitFxIce_Struct__battleShotHitFxIce_10ed2c99
#define battleShotHitFxIce_StructB battleShotHitFxIce_StructB__battleShotHitFxIce_10ed2c99
#define battleShotHitFxIce_StructC battleShotHitFxIce_StructC__battleShotHitFxIce_10ed2c99
#define battleShotHitFxIce_StructM battleShotHitFxIce_StructM__battleShotHitFxIce_10ed2c99
#define battleShotHitFxIceWait battleShotHitFxIceWait__battleShotHitFxIce_10ed2c99
#define battleShotHitFxIceWait_StructA battleShotHitFxIceWait_StructA__battleShotHitFxIce_10ed2c99
typedef struct battleShotHitFxIceWait_StructA battleShotHitFxIceWait_StructA;
typedef struct battleShotHitFxIce_StructC {
    u8 pad[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxIce_StructC;
typedef struct battleShotHitFxIce_StructB {
    u8 pad[0x2C];
    battleShotHitFxIce_StructC *unk2C;
} battleShotHitFxIce_StructB;
typedef struct battleShotHitFxIce_StructM {
    u8 pad[0x24];
    battleShotHitFxIce_StructB *unk24;
} battleShotHitFxIce_StructM;
typedef struct battleShotHitFxIce_Struct {
    u8 pad[0xC];
    battleShotHitFxIce_StructM *unkC;
    u8 pad2[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxIce_Struct;
void battleShotHitFxIceWait(battleShotHitFxIceWait_StructA *arg0, s32 arg1);

void battleShotHitFxIce(battleShotHitFxIce_Struct *arg0, s32 arg1) {
    battleShotHitFxIce_StructC *v;

    v = arg0->unkC->unk24->unk2C;
    if (arg0->unk3E == 1) {
        func_801CE4D4(arg0, 0x23, v->unk4, v->unk8, v->unkC, 0xFF, 0xFF, 0xFF, 0x80, 0, 0x80, 0xA0, 0xC0, 0xFF, 0, 0xA, 0x32, 0.0500000007f, 1);
    }
    if (arg0->unk3E++ >= 5) {
        func_801CE4D4(arg0, 0x2D, v->unk4, v->unk8, v->unkC, 0xFF, 0xFF, 0xFF, 0x80, 0, 0x80, 0xA0, 0xC0, 0xFF, 0, 1, 0x1E, 0.00999999978f, 4);
        func_801CE4D4(arg0, 0x24, v->unk4, v->unk8, v->unkC, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x80, 0xA0, 0xC0, 0xFF, 0, 1, 0x28, 0.00999999978f, 4);
        arg0->unk3E = 0;
        gobjSetMidProc(arg0, battleShotHitFxIceWait);
    }
}
#undef battleShotHitFxIce_Struct
#undef battleShotHitFxIce_StructB
#undef battleShotHitFxIce_StructC
#undef battleShotHitFxIce_StructM
#undef battleShotHitFxIceWait
#undef battleShotHitFxIceWait_StructA
#define battleShotHitFxIce_Struct battleShotHitFxIce_Struct__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIce_StructB battleShotHitFxIce_StructB__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIce_StructC battleShotHitFxIce_StructC__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIce_StructM battleShotHitFxIce_StructM__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIceWait battleShotHitFxIceWait__battleShotHitFxIce_5f3e9e60
#define battleShotHitFxIceWait_StructA battleShotHitFxIceWait_StructA__battleShotHitFxIce_5f3e9e60
#undef battleShotHitFxIce_Struct
#undef battleShotHitFxIce_StructB
#undef battleShotHitFxIce_StructC
#undef battleShotHitFxIce_StructM
#undef battleShotHitFxIceWait
#undef battleShotHitFxIceWait_StructA
#undef battleShotHitFxIceWait_StructB
#undef battleShotHitFxIceWait_StructC
#define battleShotHitFxIceWait battleShotHitFxIceWait__battleShotHitFxIce
#undef battleShotHitFxIceWait

#define battleShotHitFxIce battleShotHitFxIce__battleShotHitFxIceWait
#define battleShotHitFxIceLinger battleShotHitFxIceLinger__battleShotHitFxIceWait
typedef struct battleShotHitFxIceLinger_Struct {
    u8 pad[0x3E];
    u16 unk3E;
} battleShotHitFxIceLinger_Struct;
void battleShotHitFxIceLinger(battleShotHitFxIceLinger_Struct *arg0, s32 arg1);
extern void battleShotHitFxIce();
typedef struct battleShotHitFxIceWait_Struct {
    u8 pad0[0x31];
    u8 unk31;
} battleShotHitFxIceWait_Struct;
void battleShotHitFxIceWait(battleShotHitFxIceWait_StructA *arg0, s32 arg1)
{
  battleShotHitFxIceWait_StructB *v = (battleShotHitFxIceWait_StructB *) ((DObj *) arg0->unkC->unk24)->ndata;
  s32 t;
  s32 c;
  if (((battleShotHitFxIceWait_Struct *) gBattleShotHitFxObj)->unk31 == 1)
  {
    sndPlay(0x106);
    arg0->unk3E = 0;
    ((battleShotHitFxIceWait_Struct *) gBattleShotHitFxObj)->unk31 = 2;
    battleFighterRumblePlay(arg0, 5, 7);
    gobjSetMidProc(arg0, battleShotHitFxIce);
    return;
  }
  t = arg0->unk3E;
  c = (t < 0x15) ^ 1;
  arg0->unk3E = t - -1;
  t = 8;
  if (c)
  {
    func_801CE4D4(arg0, 0xC, v->unk4, v->unk8, v->unkC, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x80, 0xA0, 0xC0, 0xFF, 0, t, 0x1C, (0.009999999776482582f), 1);
    func_801CE4D4(arg0, 0x26, v->unk4, v->unk8, v->unkC, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x80, 0xA0, 0xC0, 0xFF, 0, 0xA, 0x1E, (0.009999999776482582f), 4);
    arg0->unk3E = 0;
    gobjSetMidProc(arg0, battleShotHitFxIceLinger);
  }
}
#undef battleShotHitFxIce
#undef battleShotHitFxIceLinger



void battleShotHitFxIceLinger(battleShotHitFxIceLinger_Struct *arg0, s32 arg1) {
    if (arg0->unk3E++ >= 0x1F) {
        arg0->unk3E = 0;
        gobjSetMidProc(arg0, (void *) battleShotHitFxEnd);
    }
}


typedef struct battleShotHitFxPoison_S2 {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxPoison_S2;

typedef struct battleShotHitFxPoison_S1 {
    u8 pad0[0x2C];
    battleShotHitFxPoison_S2 *unk2C;
} battleShotHitFxPoison_S1;

typedef struct battleShotHitFxPoison_S0 {
    u8 pad0[0x24];
    battleShotHitFxPoison_S1 *unk24;
} battleShotHitFxPoison_S0;

typedef struct battleShotHitFxPoison_Arg {
    u8 pad0[0xC];
    battleShotHitFxPoison_S0 *unkC;
    u8 pad1[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxPoison_Arg;

typedef struct battleShotHitFxPoison_Glob {
    u8 pad0[0x31];
    u8 unk31;
} battleShotHitFxPoison_Glob;


#define battleShotHitFxEnd battleShotHitFxEnd__battleShotHitFxPoison
#define battleShotHitFxEnd_Struct battleShotHitFxEnd_Struct__battleShotHitFxPoison
#define battleShotHitFxPoison_Arg battleShotHitFxPoison_Arg__battleShotHitFxPoison
#define battleShotHitFxPoison_Glob battleShotHitFxPoison_Glob__battleShotHitFxPoison
#define battleShotHitFxPoison_S0 battleShotHitFxPoison_S0__battleShotHitFxPoison
#define battleShotHitFxPoison_S1 battleShotHitFxPoison_S1__battleShotHitFxPoison
#define battleShotHitFxPoison_S2 battleShotHitFxPoison_S2__battleShotHitFxPoison
struct battleShotHitFxEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
void battleShotHitFxEnd(struct battleShotHitFxEnd_Struct *arg0, s32 arg1);
typedef struct battleShotHitFxPoison_S2 {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxPoison_S2;
typedef struct battleShotHitFxPoison_S1 {
    u8 pad0[0x2C];
    battleShotHitFxPoison_S2 *unk2C;
} battleShotHitFxPoison_S1;
typedef struct battleShotHitFxPoison_S0 {
    u8 pad0[0x24];
    battleShotHitFxPoison_S1 *unk24;
} battleShotHitFxPoison_S0;
typedef struct battleShotHitFxPoison_Arg {
    u8 pad0[0xC];
    battleShotHitFxPoison_S0 *unkC;
    u8 pad1[0x3E - 0x10];
    u16 unk3E;
} battleShotHitFxPoison_Arg;


typedef struct battleShotHitFxPoison_Glob {
    u8 pad0[0x31];
    u8 unk31;
} battleShotHitFxPoison_Glob;

void battleShotHitFxPoison(battleShotHitFxPoison_Arg *arg0, s32 arg1) {
    battleShotHitFxPoison_S2 *temp;

    temp = arg0->unkC->unk24->unk2C;
    if (((battleShotHitFxPoison_Glob *)gBattleShotHitFxObj)->unk31 == 1) {
        sndPlay(0x107);
        arg0->unk3E = 1;
        ((battleShotHitFxPoison_Glob *)gBattleShotHitFxObj)->unk31 = 2;
        battleFighterRumblePlay(arg0, 0x32, 0);
    }
    if (arg0->unk3E == 0) {
        func_801CE4D4(arg0, 0x23, temp->unk4, temp->unk8, temp->unkC, 0xA0, 0x40, 0xFF, 0xFF, 0x80, 0x80, 0xA0, 0xC0, 0xFF, 0x20, 0x18, 0x32, 0.100000001f, 1);
    }
    if (arg0->unk3E++ >= 0x33) {
        gobjSetMidProc(arg0, battleShotHitFxEnd);
    }
}
#undef battleShotHitFxEnd
#undef battleShotHitFxEnd_Struct
#undef battleShotHitFxPoison_Arg
#undef battleShotHitFxPoison_Glob
#undef battleShotHitFxPoison_S0
#undef battleShotHitFxPoison_S1
#undef battleShotHitFxPoison_S2

#define battleShotHitFxHurricaneWait battleShotHitFxHurricaneWait__battleShotHitFxHurricane
struct battleShotHitFxHurricaneWait_Struct {
    u8 pad0[0x3E];
    u16 unk3E;
    u8 pad1[0xC];
    u16 unk4C;
};
void battleShotHitFxHurricaneWait(struct battleShotHitFxHurricaneWait_Struct *arg0, s32 arg1);

typedef struct battleShotHitFxHurricane_Vec { s32 w[3]; } battleShotHitFxHurricane_Vec;
typedef struct battleShotHitFxHurricane_Out { f32 unk0; f32 unk4; f32 unk8; f32 unkC; } battleShotHitFxHurricane_Out;
typedef struct battleShotHitFxHurricane_Pos { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } battleShotHitFxHurricane_Pos;
typedef struct battleShotHitFxHurricane_Obj {
    u8 pad[0xB0];
    battleShotHitFxHurricane_Vec a;
    battleShotHitFxHurricane_Vec b;
} battleShotHitFxHurricane_Obj;
typedef struct battleShotHitFxHurricane_Holder {
    u8 pad0[0x24];
    struct { u8 pad[0x2C]; battleShotHitFxHurricane_Pos *p; } *unk24;
    u8 pad1[0x5C - 0x28];
    battleShotHitFxHurricane_Obj *unk5C;
} battleShotHitFxHurricane_Holder;
typedef struct battleShotHitFxHurricane_Arg {
    u8 pad0[0xC];
    battleShotHitFxHurricane_Holder *unkC;
    u8 pad1[0x3E - 0x10];
    u16 unk3E;
    u8 pad2[0x6C - 0x40];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} battleShotHitFxHurricane_Arg;

#undef battleShotHitFxHurricaneWait
#define battleShotHitFxHurricane_Arg battleShotHitFxHurricane_Arg__battleShotHitFxHurricane_1b645f38
#define battleShotHitFxHurricane_Holder battleShotHitFxHurricane_Holder__battleShotHitFxHurricane_1b645f38
#define battleShotHitFxHurricane_Obj battleShotHitFxHurricane_Obj__battleShotHitFxHurricane_1b645f38
#define battleShotHitFxHurricane_Out battleShotHitFxHurricane_Out__battleShotHitFxHurricane_1b645f38
#define battleShotHitFxHurricane_Pos battleShotHitFxHurricane_Pos__battleShotHitFxHurricane_1b645f38
#define battleShotHitFxHurricane_Vec battleShotHitFxHurricane_Vec__battleShotHitFxHurricane_1b645f38
#define battleShotHitFxHurricaneWait battleShotHitFxHurricaneWait__battleShotHitFxHurricane_1b645f38
#define battleShotHitFxHurricaneWait_Struct battleShotHitFxHurricaneWait_Struct__battleShotHitFxHurricane_1b645f38
struct battleShotHitFxHurricaneWait_Struct {
    u8 pad0[0x3E];
    u16 unk3E;
    u8 pad1[0xC];
    u16 unk4C;
};
void battleShotHitFxHurricaneWait(struct battleShotHitFxHurricaneWait_Struct *arg0, s32 arg1);

typedef struct battleShotHitFxHurricane_Vec { s32 w[3]; } battleShotHitFxHurricane_Vec;
typedef struct battleShotHitFxHurricane_Out { f32 unk0; f32 unk4; f32 unk8; f32 unkC; } battleShotHitFxHurricane_Out;
typedef struct battleShotHitFxHurricane_Pos { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } battleShotHitFxHurricane_Pos;
typedef struct battleShotHitFxHurricane_Obj {
    u8 pad[0xB0];
    battleShotHitFxHurricane_Vec a;
    battleShotHitFxHurricane_Vec b;
} battleShotHitFxHurricane_Obj;
typedef struct battleShotHitFxHurricane_Holder {
    u8 pad0[0x24];
    struct { u8 pad[0x2C]; battleShotHitFxHurricane_Pos *p; } *unk24;
    u8 pad1[0x5C - 0x28];
    battleShotHitFxHurricane_Obj *unk5C;
} battleShotHitFxHurricane_Holder;
typedef struct battleShotHitFxHurricane_Arg {
    u8 pad0[0xC];
    battleShotHitFxHurricane_Holder *unkC;
    u8 pad1[0x3E - 0x10];
    u16 unk3E;
    u8 pad2[0x6C - 0x40];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} battleShotHitFxHurricane_Arg;

void battleShotHitFxHurricane(battleShotHitFxHurricane_Arg *arg0, s32 arg1) {
    battleShotHitFxHurricane_Pos *sp9C;
    battleShotHitFxHurricane_Holder *h;
    battleShotHitFxHurricane_Out sp88;
    f32 big;

    h = arg0->unkC;
    sp9C = h->unk24->p;
    battleFighterCalcEllipse((s32)h, (battleItemFxRingEraser_Out *)&sp88, *(battleItemFxRingEraser_Vec6 *)&h->unk5C->a, *(battleItemFxRingEraser_Vec6 *)&h->unk5C->b);
    big = sp88.unkC < sp88.unk8 ? sp88.unk8 : sp88.unkC;
    big = (f32)((f64)big * 0.0018);
    if ((f64)big < 0.01) {
        big = 0.00999999978f;
    }
    arg0->unk6C = sp9C->unk4 + sp88.unk0;
    arg0->unk70 = sp9C->unk8;
    arg0->unk74 = sp9C->unkC + sp88.unk4;
    func_801CE1C8(arg0, 0x28, *(s32 *)&arg0->unk6C, *(s32 *)&arg0->unk70, arg0->unk74, 0xFF, 0xFF, 0xFF, 0xC0, 0xFF, 0xFF, 0xFF, 0, 0x4D, 0x73, 0xA5, 0xFF, 0x4D, 0x73, 0xA5, 0, 6, 0x3C, big, 0.00999999978f, big, 0.0f, 4);
    func_801CE4D4(arg0, 0x2A, *(s32 *)&arg0->unk6C, *(s32 *)&arg0->unk70, arg0->unk74, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x4D, 0x73, 0xA5, 0xFF, 0, 3, 0x32, 0.00999999978f, 5);
    func_801CE1C8(arg0, 0x29, *(s32 *)&arg0->unk6C, *(s32 *)&arg0->unk70, arg0->unk74, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 2, 0x28, 0.0500000007f, 0.0500000007f, 0.0500000007f, 0.0f, 5);
    battleFighterRumblePlay(arg0, 0x3C, 4);
    arg0->unk3E = 0;
    gobjSetMidProc(arg0, battleShotHitFxHurricaneWait);
}
#undef battleShotHitFxHurricane_Arg
#undef battleShotHitFxHurricane_Holder
#undef battleShotHitFxHurricane_Obj
#undef battleShotHitFxHurricane_Out
#undef battleShotHitFxHurricane_Pos
#undef battleShotHitFxHurricane_Vec
#undef battleShotHitFxHurricaneWait
#undef battleShotHitFxHurricaneWait_Struct
#define battleShotHitFxHurricaneWait battleShotHitFxHurricaneWait__battleShotHitFxHurricane
#undef battleShotHitFxHurricaneWait

#define battleShotHitFxHurricane battleShotHitFxHurricane__battleShotHitFxHurricaneWait


extern void battleShotHitFxHurricane();

void battleShotHitFxHurricaneWait(struct battleShotHitFxHurricaneWait_Struct *arg0, s32 arg1)
{
  if (((u8 *) gBattleShotHitFxObj)[0x31] == 1)
  {
    sndPlay(0x108);
    ((u8 *) gBattleShotHitFxObj)[0x31] = 2;
    arg0->unk3E = 0;
    gobjSetMidProc(arg0, (void *) battleShotHitFxHurricane);
    return;
  }
  if (arg0->unk3E++ >= 0x29)
  {
    arg0->unk4C++;
    gobjSetMidProc(arg0, (void *) battleShotHitFxEnd);
  }
}
#undef battleShotHitFxHurricane

#define battleShotHitFxIonWait battleShotHitFxIonWait__battleShotHitFxIon
struct battleShotHitFxIonWait_Struct0 {
    u8 pad[0x3E];
    u16 unk3E;
};
void battleShotHitFxIonWait(struct battleShotHitFxIonWait_Struct0 *arg0, s32 arg1);
extern void D_801CE4D4(void *arg0, s32 arg1, s32 arg2, f32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16, f32 arg17, s32 arg18);

typedef struct battleShotHitFxIon_S0 { u8 pad0[4]; s32 f4; s32 f8; f32 fC; } battleShotHitFxIon_S0;
typedef struct battleShotHitFxIon_S3 { u8 pad0[0x2C]; battleShotHitFxIon_S0 *p; } battleShotHitFxIon_S3;
typedef struct battleShotHitFxIon_S2 { u8 pad0[0x24]; battleShotHitFxIon_S3 *p; } battleShotHitFxIon_S2;
typedef struct battleShotHitFxIon_O { u8 pad0[0xC]; battleShotHitFxIon_S2 *p; u8 pad1[0x2C]; u16 f3C; u16 f3E; } battleShotHitFxIon_O;

void battleShotHitFxIon(battleShotHitFxIon_O *arg0, s32 arg1) {
    battleShotHitFxIon_S0 *s;
    s32 c;

    s = arg0->p->p->p;
    if (arg0->f3E == 0) {
        func_801CE4D4(arg0, 0x2B, s->f4, s->f8, s->fC, 0xFF, 0xFF, 0, 0xFF, 0, 0xFF, 0, 0, 0xFF, 0, 0xC, 0x19, (0.07000000029802322f), 1);
        battleFighterRumblePlay(arg0, 0x19, 7);
        arg0->f3C++;
    }
    if (arg0->f3E == 0xF) {
        D_801CE4D4(arg0, 0x2C, s->f4, *(f32 *)&s->f8 + 10.0, s->fC, 0xFF, 0xFF, 0, 0xFF, 0, 0xFF, 0, 0, 0xFF, 0, 1, 0x1E, (0.20000000298023224f), 1);
        func_801CE4D4(arg0, 0x2D, s->f4, s->f8, s->fC, 0xFF, 0xFF, 0, 0x80, 0, 0xFF, 0, 0, 0xFF, 0, 1, 0x28, (0.009999999776482582f), 4);
    }
    c = arg0->f3E++ >= 0x15;
    if (c) {
        arg0->f3E = 0;
        gobjSetMidProc(arg0, battleShotHitFxIonWait);
    }
}
#undef battleShotHitFxIonWait

#define battleShotHitFxIon battleShotHitFxIon__battleShotHitFxIonWait


struct battleShotHitFxIonWait_Struct1 {
    u8 pad[0x31];
    u8 unk31;
};

extern void battleShotHitFxIon();

#undef battleShotHitFxIon
#define battleShotHitFxEnd battleShotHitFxEnd__battleShotHitFxIonWait_27122016
#define battleShotHitFxEnd_Struct battleShotHitFxEnd_Struct__battleShotHitFxIonWait_27122016
#define battleShotHitFxIon battleShotHitFxIon__battleShotHitFxIonWait_27122016
#define battleShotHitFxIonWait_Struct0 battleShotHitFxIonWait_Struct0__battleShotHitFxIonWait_27122016
#define battleShotHitFxIonWait_Struct1 battleShotHitFxIonWait_Struct1__battleShotHitFxIonWait_27122016
struct battleShotHitFxEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
void battleShotHitFxEnd(struct battleShotHitFxEnd_Struct *arg0, s32 arg1);
struct battleShotHitFxIonWait_Struct0 {
    u8 pad[0x3E];
    u16 unk3E;
};


struct battleShotHitFxIonWait_Struct1 {
    u8 pad[0x31];
    u8 unk31;
};
extern void battleShotHitFxIon();

void battleShotHitFxIonWait(struct battleShotHitFxIonWait_Struct0 *arg0, s32 arg1)
{
  randInt(2);
  randInt(0x14);
  if (((struct battleShotHitFxIonWait_Struct1 *) gBattleShotHitFxObj)->unk31 == 1)
  {
    sndPlay(0x109);
    arg0->unk3E = 0;
    ((struct battleShotHitFxIonWait_Struct1 *) gBattleShotHitFxObj)->unk31 = 2;
    gobjSetMidProc(arg0, battleShotHitFxIon);
  }
  else
  {
    if ((arg0->unk3E++ < 0x1F) ^ 1)
    {
      gobjSetMidProc(arg0, battleShotHitFxEnd);
    }
  }
}
#undef battleShotHitFxEnd
#undef battleShotHitFxEnd_Struct
#undef battleShotHitFxIon
#undef battleShotHitFxIonWait_Struct0
#undef battleShotHitFxIonWait_Struct1
#define battleShotHitFxIon battleShotHitFxIon__battleShotHitFxIonWait
#undef battleShotHitFxIon

#define battleShotItemAim battleShotItemAim__battleShotItemStart
typedef struct battleShotItemAim_Inner {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
    u16 unk82;
} battleShotItemAim_Inner;
typedef struct battleShotItemAim_Obj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    battleShotItemAim_Inner *unk5C;
} battleShotItemAim_Obj;
void battleShotItemAim(battleShotItemAim_Obj *arg0, s32 arg1);

typedef struct battleShotItemStart_StructInner {
    u8 pad[0x22];
    u16 unk22;
} battleShotItemStart_StructInner;

typedef struct battleShotItemStart_StructArg {
    u8 pad[0x5C];
    battleShotItemStart_StructInner *unk5C;
} battleShotItemStart_StructArg;

typedef struct battleShotItemStart_StructFlags {
    u8 pad[0x30];
    u8 high30 : 1;
    u8 rest30 : 6;
    u8 low30 : 1;
    u8 high31 : 1;
    u8 rest31 : 4;
    u8 low31 : 3;
} battleShotItemStart_StructFlags;

void battleShotItemStart(battleShotItemStart_StructArg *arg0, void *arg1) {
    battleShotItemStart_StructInner *inner;
    battleShotItemStart_StructFlags *flags;

    inner = arg0->unk5C;
    if (arg0 == (void *)D_801BBCCC) {
        flags = (battleShotItemStart_StructFlags *)D_801BC03C;
    } else {
        flags = (battleShotItemStart_StructFlags *)D_801BC3D8;
    }
    battleFighterRotateToOpponent(arg0, 0);
    D_801BCC25 = 0;
    flags->low31 = 0;
    flags->high30 = 1;
    flags->low30 = 1;
    flags->high31 = 1;
    gBattleFxObj = NULL;
    gBattleShotHitFxObj = 0;
    {
        extern void motionResetBlend();
        motionResetBlend(arg1, inner);
    }
    if (inner->unk22 & 1) {
        motionClearHold(arg1, &inner->unk22);
    }
    gobjSetMidProc(arg0, (void *)battleShotItemAim);
}
#undef battleShotItemAim





#define battleShotItemAim_Inner battleShotItemAim_Inner__battleShotItemAim
#define battleShotItemAim_Obj battleShotItemAim_Obj__battleShotItemAim
#define battleShotItemFire battleShotItemFire__battleShotItemAim
typedef struct battleShotItemAim_Inner {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
    u16 unk82;
} battleShotItemAim_Inner;
typedef struct battleShotItemAim_Obj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    battleShotItemAim_Inner *unk5C;
} battleShotItemAim_Obj;
extern void battleShotItemFire();

extern u16 battleFighterFaceOpponentStep(void *, void *);
void battleShotItemAim(battleShotItemAim_Obj *arg0, s32 arg1) {
    battleShotItemAim_Inner *temp_a3;
    u8 *var_t0;
    u8 *var_v1;

    temp_a3 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        var_t0 = D_801BC03C;
    } else {
        var_t0 = D_801BC3D8;
    }
    if ((s32)arg0 != D_801BBCCC) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    *(var_t0 + 0x392) = 0;
    if (battleFighterFaceOpponentStep((s32)arg0, arg1) == 0) {
        humanoidSetHandModels(arg0, arg1, 2, temp_a3);
        if (var_v1[0x2D8] != 0xD || var_v1[0x2F1] != 0) {
            if (arg0->unk36 == 0x31) {
                temp_a3->unk7C = D_80385640;
            } else {
                temp_a3->unk7C = D_80385630;
            }
            temp_a3->unk82 = 6;
            temp_a3->unk80 = 2;
            *(var_t0 + 0x32D) = 0;
            gobjSetMidProc(arg0, (void *)battleShotItemFire);
        }
    }
}
#undef battleShotItemAim_Inner
#undef battleShotItemAim_Obj
#undef battleShotItemFire


#define func_801DB480 func_801DB480__battleShotItemFire
#define battleItemUseOnOpponent_Globals battleItemUseOnOpponent_Globals__battleShotItemFire
#define battleShotFireFromNode29 battleShotFireFromNode29__battleShotItemFire
#define battleShotWaitEnd battleShotWaitEnd__battleShotItemFire
typedef struct battleItemUseOnOpponent_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
} battleItemUseOnOpponent_Globals;
void battleShotFireFromNode29(s32 arg0, s32 arg1);


typedef struct battleShotItemFire_StructSub {
    s32 w;
    u16 id;
    u8 pad[2];
    f32 f;
} battleShotItemFire_StructSub;

typedef struct battleShotItemFire_StructInner {
    u8 pad0[0x1C];
    battleShotItemFire_StructSub sub;
    u8 pad2[0x7C - 0x28];
    void *unk7C;
    u16 unk80;
    u16 unk82;
} battleShotItemFire_StructInner;

typedef struct battleShotItemFire_StructObj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    battleShotItemFire_StructInner *unk5C;
} battleShotItemFire_StructObj;

typedef struct battleShotItemFire_StructFlags {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad1[0x30 - 0x14];
    u32 b0 : 11;
    u32 bf2 : 2;
    u32 b1 : 14;
    u32 bf1 : 2;
    u32 b2 : 3;
    u8 pad2[0x2D9 - 0x34];
    u8 unk2D9;
    u8 pad3[0x32D - 0x2DA];
    u8 unk32D;
    u8 pad4[0x390 - 0x32E];
    u8 unk390;
    u8 pad5[0x392 - 0x391];
    u8 unk392;
} battleShotItemFire_StructFlags;

typedef struct battleShotItemFire_StructByte {
    u8 pad[3];
    u8 b;
} battleShotItemFire_StructByte;
extern s32 func_801DB480(void *, s32, s32, s32);
extern void battleShotWaitEnd();

void battleShotItemFire(battleShotItemFire_StructObj *arg0, s32 arg1) {
    battleShotItemFire_StructInner *t0;
    battleShotItemFire_StructFlags *v1;
    s32 var;
    u8 sp23;
    battleShotItemFire_StructSub *a1;

    t0 = arg0->unk5C;
    if (arg0 == ((battleItemUseOnOpponent_Globals *) gGameWork)->unkDC) {
        v1 = (battleShotItemFire_StructFlags *) D_801BC03C;
    } else {
        v1 = (battleShotItemFire_StructFlags *) D_801BC3D8;
    }
    sp23 = v1->unk2D9;
    v1->unk392 = 0;
    a1 = &t0->sub;
    if (((t0->sub.w == 0x0190000A) || (a1->w == 0x019100AF)) && (t0->unk80 == 0)) {
        if (a1->id == motionScaleFrames((u16) (u32) (a1->f * 3.0f))) {
            if (v1->unk32D & 1) {
                var = 0x3A7;
            } else {
                var = 0x3A6;
            }
            sndPlay((u16) var);
            battleFighterRumblePlay(arg0, 5, 7);
            v1->unk32D = (u8) (v1->unk32D + 1);
            battleShotFireFromNode29((s32) arg0, arg1);
        }
    }
L3CC:
    if (func_801DB480(arg0, arg1, v1->unk10, 0) != 0) {
        switch (sp23) {
        case 21:
        case 23:
        case 25:
        case 27:
        case 29:
            var = 3;
            break;
        case 20:
        default:
            var = 1;
            break;
        }
        if (var == v1->unk32D) {
            if ((v1->unk390 == 5) && (v1->bf1 != 0)) {
                v1->unk390 = 0;
                v1->bf1 = 0;
            }
            gobjSetMidProc(arg0, &battleShotWaitEnd);
            return;
        }
        if (arg0->unk36 == 0x31) {
            t0->unk7C = &D_80385640;
        } else {
            t0->unk7C = &D_80385630;
        }
        t0->unk82 = 0;
        t0->unk80 = 2;
    }
}
#undef func_801DB480
#undef battleItemUseOnOpponent_Globals
#undef battleShotFireFromNode29
#undef battleShotWaitEnd


#undef battleShotCreate

































/* Readonly constants retained after the last ASM donor became C. */











































/* hh-owned-pool battleItemFxStart 80389E64 80389EC8 */
/* hh-owned-pool battleItemFxRestorer 80389EC8 80389ECC */
/* hh-owned-pool battleItemFxBooster 80389ED0 80389ED4 */
/* hh-owned-pool battleItemFxRingEraser 80389ED8 80389EE0 */
/* hh-owned-pool battleItemFxRingEraserMiss 80389EE0 80389EE4 */
/* hh-owned-pool battleItemFxDrainerHit 80389EE4 80389EEC */
/* hh-owned-pool battleItemUseStart 80389EEC 80389F80 */
/* hh-owned-pool battleShotItemElement 80389FD8 8038A000 */
/* hh-owned-pool battleShotInit 8038A034 8038A03C */
/* hh-owned-pool battleShotFly 8038A03C 8038A050 */
/* hh-owned-pool battleShotHitFxWait 8038A050 8038A064 */
/* hh-owned-pool battleShotHitFxFlame 8038A064 8038A06C */
/* hh-owned-pool battleShotHitFxIce 8038A06C 8038A078 */
/* hh-owned-pool battleShotHitFxIceWait 8038A078 8038A080 */
/* hh-owned-pool battleShotHitFxPoison 8038A080 8038A084 */
/* hh-owned-pool battleShotHitFxHurricane 8038A088 8038A0A8 */
/* hh-owned-pool battleShotHitFxIon 8038A0A8 8038A0B4 */
/* hh-owned-pool battleShotItemFire 8038A0B4 8038A0E0 */



/* Readonly diagnostics, formerly D_80389E60.s. */
const u8 D_80389E60[0x4] =
    "d\n\000";
