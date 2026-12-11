#include "common.h"
typedef struct battleShotHitFxIceWait_StructB {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    f32 unkC;
} battleShotHitFxIceWait_StructB;
typedef struct battleShotHitFxIceWait_StructA battleShotHitFxIceWait_StructA;
void gobjSetMidProc(void *arg0, void *arg1);
extern void func_801CE4D4(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16, f32 arg17, s32 arg18);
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


extern f32 D_8038A06C;
extern f32 D_8038A070;
extern f32 D_8038A074;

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
