#include "common.h"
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

extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern battleItemFxRestorer_StructA *gBattleFxObj;
void gobjSetMidProc(void *arg0, void *arg1);
void battleItemFxRestorer(battleItemFxRestorer_StructArg *arg0, s32 arg1);
void battleItemFxSuperRestorer(void *arg0, s32 arg1);
void battleItemFxBooster(battleItemFxBooster_StructArg *arg0, s32 arg1);
void battleItemFxRingEraser(battleItemFxRingEraser_Arg *arg0, s32 arg1);
void battleItemFxDrainer(battleItemFxDrainer_StructD *arg0, s32 arg1);

extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void *battleShotHitFxCreate(s32, u8);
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
