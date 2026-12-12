#include "common.h"
typedef struct battleItemFxRingEraser_Out {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
} battleItemFxRingEraser_Out;
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;
extern battleItemFxRestorer_StructA *gBattleFxObj;
void gobjSetMidProc(void *arg0, void *arg1);
void sndPlay(s32 arg0);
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
extern f64 D_80389ED8;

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
