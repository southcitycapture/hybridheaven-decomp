#include "common.h"
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuMachineMan2Move_StructF;
typedef struct {
    u8 pad0[0x2C];
    cpuMachineMan2Move_StructF *unk2C;
} cpuMachineMan2Move_StructE;
typedef struct {
    u8 pad0[0xDC];
    void *unkDC;
    cpuMachineMan2Move_StructE *unkE0;
    u8 padE4[0xF0 - 0xE4];
    cpuMachineMan2Move_StructE *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[4];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} cpuMachineMan2Move_Glob;
extern cpuMachineMan2Move_Glob gGameWork;
extern u8 D_801BC03C[];
extern f32 D_801BC3D8[];


typedef struct {
    u8 pad0[0xC];
    struct cpuMachineMan2Move_StructJ *unkC;
    u8 pad10[0x92 - 0x10];
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    s16 unk96;
    s16 unk98;
    u8 pad9A[0xAC - 0x9A];
    s16 unkAC;
} cpuMachineMan2Move_StructA;
typedef struct {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    union { u32 w; u16 h; struct { u8 b0, b1, b2; } c;
        struct { u32 f0 : 3; u32 f3 : 4; u32 f7 : 2; u32 f9 : 2; u32 f11 : 2; u32 f13 : 3; u32 rest : 16; } bf; } u30;
} cpuMachineMan2Move_StructB;
typedef struct {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuMachineMan2Move_StructC;
struct cpuMachineMan2Move_StructG {
    u8 pad0[0x12];
    s16 unk12;
};
struct cpuMachineMan2Move_StructH {
    u8 pad0[0x2C];
    struct cpuMachineMan2Move_StructG *unk2C;
};
struct cpuMachineMan2Move_StructI {
    u8 pad0[0x24];
    struct cpuMachineMan2Move_StructH *unk24;
};
struct cpuMachineMan2Move_StructJ {
    u8 pad0[0xC];
    struct cpuMachineMan2Move_StructI *unkC;
};
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13();
extern f32 mathCosTbl13();
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleCpuFacingOpponent();

void cpuMachineMan2Move(cpuMachineMan2Move_StructA *arg0, s32 arg1) {
    s16 sp3E;
    s16 sp3C;
    cpuMachineMan2Move_StructC *sp38;
    cpuMachineMan2Move_StructE *sp34;
    cpuMachineMan2Move_StructB *sp30;
    cpuMachineMan2Move_StructB *sp2C;
    s16 sp2A;
    s16 sp28;
    s16 d;
    f32 sp20;
    s32 v1;

    sp3C = (s16)(0x2800 - gGameWork.unk232) & 0x1FFF;
#define v0 (arg0->unkC->unkC)
    sp38 = (gGameWork.unkDC == v0) ? (cpuMachineMan2Move_StructC *)D_801BBC8C : (cpuMachineMan2Move_StructC *)D_801BBCAC;
    if (gGameWork.unkDC == v0) {
        sp34 = gGameWork.unkE0;
    } else {
        sp34 = gGameWork.unkF0;
    }
    if (gGameWork.unkDC == v0) {
        sp30 = (cpuMachineMan2Move_StructB *)D_801BC03C;
    } else {
        sp30 = (cpuMachineMan2Move_StructB *)D_801BC3D8;
    }
    if (gGameWork.unkDC == v0) {
        sp2C = (cpuMachineMan2Move_StructB *)D_801BC3D8;
    } else {
        sp2C = (cpuMachineMan2Move_StructB *)D_801BC03C;
    }
    sp2A = v0->unk24->unk2C->unk12;
    if (gGameWork.unkDC == v0) {
        sp28 = gGameWork.unkB98;
    } else {
        sp28 = gGameWork.unkB98 + 0x1000;
    }
    if (sp30->u30.bf.f9 != 0 && sp30->u30.bf.f3 != 1) {
        if (gGameWork.unk1031 >= 7 && gGameWork.unk1031 != 0xF) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if (sp30->u30.bf.f13 == 0 && gGameWork.unk1031 == 5) {
            if ((battleCpuFacingOpponent(arg0) != 0 && arg0->unk98 == 0 && gGameWork.unkB90 < 20.0 && sp30->unk6 >= 0x64) || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if ((sp2C->u30.bf.f11 != 0 && gGameWork.unkB90 < 15.0) || sp2C->u30.bf.f3 == 2) {
                    if (sp30->unk6 >= 0x64) {
                        sp38->unk4 = 0x8000;
                    }
                } else if (arg0->unk92 == 1) {
                    sp30->u30.c.b2 &= 0xFFFC;
                    sp38->unk4 = 0x8000;
                    arg0->unk98 = 0x1E;
                }
            } else {
                if ((sp30->u30.c.b2 & 3) == 2) {
                    sp30->u30.c.b2 &= 0xFFFC;
                }
                sp20 = mathCosTbl13((s16)(arg0->unk96 & 0x1FFF));
                if (colLineTest(sp34->unk2C->unk4, sp34->unk2C->unk8, sp34->unk2C->unkC, sp20 * 40.0f + sp34->unk2C->unk4, sp34->unk2C->unk8, mathSinTbl13((s16)(arg0->unk96 & 0x1FFF)) * 40.0f + sp34->unk2C->unkC) != 0 || (v1 = arg0->unkAC++ >= 0x3D)) {
                    d = sp28 - sp2A;
                    if (d & 0x1000) {
                        v1 = (d & 0x1FFF) - 0x2000;
                    } else {
                        v1 = d & 0x1FFF;
                    }
                    if (v1 > 0) {
                        v1 = -0x800;
                    } else {
                        v1 = 0x800;
                    }
                    arg0->unkAC = 0;
                    arg0->unk96 += v1;
                }
                if (arg0->unk98 != 0) {
                    arg0->unk98--;
                }
                sp3E = (s16)(arg0->unk96 + sp3C) & 0x1FFF;
                sp38->unk2 = 0x2000;
                sp38->unk6 = -mathCosTbl13(sp3E) * 40.0f;
                sp38->unk8 = mathSinTbl13(sp3E) * 40.0f;
                if (battleCpuFacingOpponent(arg0) != 0 && sp30->unk6 >= 0x64 && arg0->unk98 == 0 && gGameWork.unkB90 < 40.0) {
                    sp38->unk4 = 0x8000;
                    arg0->unk98 = 0x64;
                }
            }
        }
    }
}
