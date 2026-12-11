#include "common.h"

extern u8 D_801BBBF0[];
extern u8 D_801BC3D8[];
typedef struct battleGrabTry_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrabTry_Leaf;
typedef struct battleGrabTry_Mid {
    u8 pad0[0x2C];
    battleGrabTry_Leaf *unk2C;
} battleGrabTry_Mid;
typedef struct battleGrabTry_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrabTry_Copy;
typedef struct battleGrabTry_Sub {
    u8 pad0[0x1C];
    battleGrabTry_Copy unk1C;
} battleGrabTry_Sub;
typedef struct battleGrabTry_Obj {
    u8 pad0[0x24];
    battleGrabTry_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrabTry_Sub *unk5C;
} battleGrabTry_Obj;
typedef struct battleGrabTry_Globals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    battleGrabTry_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleGrabTry_Obj *unkEC;
    u8 padF0[0x47C - 0xF0];
    u32 b47C : 9;
    u32 M : 2;
    u32 r47C : 21;
    u8 pad480[0x745 - 0x480];
    u8 unk745;
    u8 pad746[0x818 - 0x746];
    u32 b818 : 9;
    u32 N : 2;
    u32 r818 : 21;
    u8 pad81C[0xB98 - 0x81C];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} battleGrabTry_Globals;
#define GL ((battleGrabTry_Globals *)D_801BBBF0)
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32, f32, void *);
extern s32 colLineTestBattle(f32, f32, f32, f32, f32, f32);
typedef struct battleGrappleSetPosition_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} battleGrappleSetPosition_StructB;
typedef struct battleGrappleSetPosition_StructA {
    u8 pad0[0x2C];
    battleGrappleSetPosition_StructB *unk2C;
} battleGrappleSetPosition_StructA;
typedef struct battleGrappleSetPosition_StructO {
    u8 pad0[0x24];
    battleGrappleSetPosition_StructA *unk24;
} battleGrappleSetPosition_StructO;
void battleGrappleSetPosition(battleGrappleSetPosition_StructO *arg0, s16 arg1, f32 arg2, f32 arg3, u8 arg4) {
    f64 margin;
    f32 z;
    f32 sp48;
    f64 distance;
    f32 sp3C;
    f32 x;
    f32 sp34;
    f32 sp30;
    battleGrappleSetPosition_StructO *o;
    battleGrappleSetPosition_StructB *s0;
    battleGrappleSetPosition_StructB *s1;

    margin = 0.5;
    if (arg0 != (battleGrappleSetPosition_StructO *)GL->unkDC) {
        o = (battleGrappleSetPosition_StructO *)GL->unkDC;
    } else {
        o = (battleGrappleSetPosition_StructO *)GL->unkEC;
    }
    s0 = arg0->unk24->unk2C;
    s1 = o->unk24->unk2C;
    sp48 = func_8002FC20(arg2 * arg2 + arg3 * arg3, arg3, D_801BBBF0);
    sp34 = func_8001EB64(arg1);
    sp30 = func_8001EAD0(arg1);
    if (arg4 != 0 && *(f32 *)(D_801BC3D8 + 0x3A8) + margin < (distance = sp48)) {
        x = ((*(f32 *)(D_801BC3D8 + 0x3A8) + margin) * arg2) / distance;
        z = ((*(f32 *)(D_801BC3D8 + 0x3A8) + margin) * arg3) / distance;
    } else if (arg4 != 0 && sp48 < *(f32 *)(D_801BC3D8 + 0x3A8) - margin) {
        x = ((*(f32 *)(D_801BC3D8 + 0x3A8) - margin) * arg2) / sp48;
        z = ((*(f32 *)(D_801BC3D8 + 0x3A8) - margin) * arg3) / sp48;
    } else {
        x = arg2;
        z = arg3;
    }
    sp3C = s1->unk4 + z * sp30 + x * sp34;
    arg2 = s1->unkC + z * sp34 - x * sp30;
    if (colLineTestBattle(s0->unk4, s0->unk8, s0->unkC, sp3C, s0->unk8, arg2) == 0) {
        s0->unk4 = sp3C;
        s0->unkC = arg2;
    } else {
        sp3C = s0->unk4 - (sp3C - s1->unk4);
        arg2 = s0->unkC - (arg2 - s1->unkC);
        if (colLineTestBattle(s1->unk4, s1->unk8, s1->unkC, sp3C, s1->unk8, arg2) == 0) {
            s1->unk4 = sp3C;
            s1->unkC = arg2;
        }
    }
}
