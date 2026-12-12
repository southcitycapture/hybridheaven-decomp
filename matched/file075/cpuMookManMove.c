#include "common.h"
typedef struct cpuMookManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuMookManAttackThink_StructG;
extern cpuMookManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
struct cpuMookManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};


typedef struct cpuMookManMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuMookManMove_StructG;

typedef struct cpuMookManMove_StructS {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuMookManMove_StructS;

typedef struct cpuMookManMove_StructA {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x28];
    u32 b31 : 3;
    u32 b28 : 4;
    u32 b24 : 2;
    u32 b22 : 2;
    u32 b20 : 2;
    u32 b18 : 3;
    u32 b15 : 6;
    u32 b9 : 2;
    u32 b7 : 8;
    u8 pad34[4];
    union {
        u32 word;
        struct {
            u32 f31 : 1;
            u32 f30 : 2;
            u32 f28 : 1;
            u32 f27 : 28;
        } bits;
    } flags;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2FC - 0x2DA];
    u8 unk2FC;
    u8 pad2FD[0x312 - 0x2FD];
    s16 unk312;
    u8 pad314[0x328 - 0x314];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuMookManMove_StructA;

typedef struct cpuMookManMove_StructE {
    u8 pad0[0xC];
    struct cpuMookManAttackThinkInit_Struct *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[6];
    u32 unk9C;
} cpuMookManMove_StructE;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 battleAngleToOpponent(void *);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

#define GLOBAL (*(cpuMookManMove_StructG *)&gGameWork)

void cpuMookManMove(cpuMookManMove_StructE *arg0, s32 arg1) {
    s16 ang;
    s16 sp34;
    cpuMookManMove_StructS *sp30;
    cpuMookManMove_StructA *a1;
    cpuMookManMove_StructA *v1;
    f32 sp24;
    s32 t;
    u32 v;

    sp34 = (s16)(0x2800 - GLOBAL.unk232) & 0x1FFF;
    t = GLOBAL.unkDC;
    sp30 = (cpuMookManMove_StructS *)((t == arg0->unkC->unkC) ? D_801BBC8C : D_801BBCAC);
    a1 = (cpuMookManMove_StructA *)((t == arg0->unkC->unkC) ? D_801BC03C : D_801BC3D8);
    v1 = (cpuMookManMove_StructA *)((t == arg0->unkC->unkC) ? D_801BC3D8 : D_801BC03C);
    if ((arg0->unk91 == 1) && (GLOBAL.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if (a1->b22 == 0 || a1->b28 == 1) {
        return;
    }
    if ((GLOBAL.unk1031 >= 7) && (GLOBAL.unk1031 != 0xF)) {
        arg0->unk95 = 0;
        arg0->unk92 = 0;
    }
    if (GLOBAL.unk1031 != 5) {
        return;
    }
    if ((a1->b18 & 7) != 0) {
        return;
    }
    if (battleCpuMashRWhenGrabbed(arg0, a1, sp30, 0xA) != 0) {
        return;
    }
    if ((GLOBAL.unkB90 < 15.0) || ((u16)arg0->unk95 == 1)) {
        if (arg0->unk95 == 0) {
            arg0->unk95 = 1;
            arg0->unk92 = 1;
            return;
        }
        if (20.0 < GLOBAL.unkB90) {
            arg0->unk95 = 0;
            arg0->unk92 = 0;
            return;
        }
        if ((v1->b20 != 0 && v1->unk312 >= 0xB) || (v1->b28 == 2)) {
            if (a1->unk6 >= 0x64) {
                sp30->unk4 = 0x8000;
            }
            return;
        }
        if (arg0->unk91 == 2) {
            arg0->unk92 = 4;
        }
        if (arg0->unk92 == 1) {
            if (a1->flags.bits.f31) {
                arg0->unk92 = 3;
                return;
            }
            if (a1->unk2FC % 5 == 1) {
                if (a1->unk6 >= 0x46) {
                    sp30->unk4 = 0x10;
                    arg0->unk90 = 0;
                    arg0->unk92 = 3;
                    return;
                }
                battleCpuStickSideways(arg0, sp30, 4);
                return;
            }
            if (a1->unk2FC % 5 == 3) {
                if (a1->unk6 >= 0x46) {
                    sp30->unk4 = 0x10;
                    arg0->unk90 = 0;
                    arg0->unk92 = 3;
                    return;
                }
                battleCpuStickSideways(arg0, sp30, 4);
                return;
            }
            if (a1->unk6 >= 0x46) {
                battleCpuPadHoldTechButtons(sp30, a1);
                arg0->unk91 = 1;
                arg0->unk92 = 2;
                return;
            }
            battleCpuStickSideways(arg0, sp30, 4);
            return;
        } else if (arg0->unk92 == 2) {
            if (a1->flags.bits.f31) {
                arg0->unk90 = 0;
                arg0->unk92 = 4;
            }
            if (a1->b9 == 2) {
                arg0->unk92 = 4;
            }
            if (a1->b9 == 0) {
                arg0->unk92 = 1;
            }
        } else if (arg0->unk92 == 3) {
            if (a1->flags.bits.f31) {
                if (arg0->unk90++ >= 0x15) {
                    arg0->unk90 = 0;
                    arg0->unk92 = 4;
                    return;
                }
            }
            if (a1->flags.bits.f30 == 0 && a1->flags.bits.f31 == 0) {
                arg0->unk92 = 1;
            }
        } else if (arg0->unk92 == 4) {
            if (a1->unk6 >= 0x64) {
                if (battleCpuFacingOpponent(arg0, a1) != 0) {
                    a1->b9 = 0;
                    sp30->unk4 = 0x8000;
                    if (!a1->flags.bits.f31 && a1->unk6 == a1->unk4) {
                        a1->unk2D8 = 0xA;
                        a1->unk2D9 = 0;
                    }
                    arg0->unk91 = 0;
                    return;
                }
            }
            battleCpuStickSideways(arg0, sp30, 4);
            return;
        } else if (arg0->unk92 == 5) {
            arg0->unk90++;
            a1->unk328 = 3;
            a1->unk329 = 0;
            sp24 = (f32)((f64)(mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0);
            a1->unk32A = (s16)(mathAtan2Tbl13(sp24, (f32)((f64)(mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x800)) * 80.0f) / 20.0)) - sp34) & 0x1FFF;
            if (a1->flags.bits.f31 && a1->flags.bits.f28) {
                arg0->unk92 = 4;
            }
            if ((a1->flags.word >> 31) == 0) {
                arg0->unk92 = 1;
            }
        }
    } else {
        if (1 == (s16)arg0->unk91) {
            arg0->unk91 = 2;
        }
        if (a1->b9 == 2) {
            a1->b9 = 0;
        }
        v = arg0->unk9C & 0x3F;
        if (v < 0x20) {
            battleCpuStickSideways(arg0, sp30, 0x20);
            return;
        }
        if (v < 0x30) {
            ang = (s16)(battleAngleToOpponent(arg0) + sp34) & 0x1FFF;
            sp30->unk2 = 0x2000;
            sp30->unk6 = -mathCosTbl13(ang) * 40.0f;
            sp30->unk8 = mathSinTbl13(ang) * 40.0f;
            return;
        }
        sp30->unk4 = 0x4000;
    }
}
