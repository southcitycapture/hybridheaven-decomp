#include "common.h"
typedef struct cpuAlienBoss2AttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuAlienBoss2AttackThink_StructG;
extern cpuAlienBoss2AttackThink_StructG gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8[];
extern s32 battleRand();
extern void cpuAlienBoss2AttackThink();


typedef struct cpuAlienBoss2Move_StructS {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 pad0A[0x26];
    u32 f30_0:3;        /* 0x30: the fighter's flag word (battle.h unk30), by the width of each access */
    u32 stun:4;
    u8 f30_7:1;
    u32 f30_8:1;
    u32 stance:2;
    u32 pick:2;
    u16 request:3;
    u8 f32_2:6;
    u8 f32_0:2;
    u8 pad33;
    u8 pad34[4];
    u32 flag:1;
    u32 x:2;
    u32 b28:1;
    u32 rest:28;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x22];
    u8 unk2FC;
    u8 pad2FD[0x15];
    s16 unk312;
    u8 pad314[0x14];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
} cpuAlienBoss2Move_StructS;

typedef struct cpuAlienBoss2Move_StructT {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuAlienBoss2Move_StructT;

typedef struct cpuAlienBoss2Move_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4C];
    cpuAlienBoss2Move_StructT *unk5C;
} cpuAlienBoss2Move_StructU;

/* Full view of gGameWork (context.h declares it with cpuAlienBoss2AttackThink's shorter struct). */
typedef struct cpuAlienBoss2Move_StructG {
    u8 padG[0xDC];
    s32 unkDC;
    u8 padE0[0xC];
    cpuAlienBoss2Move_StructU *unkEC;
    u8 padF0[0x142];
    s16 unk232;
    u8 pad234[0x218];
    u8 unk44C[0x744];
    f32 unkB90;
    u8 padB94[0x49D];
    u8 unk1031;
} cpuAlienBoss2Move_StructG;

typedef struct cpuAlienBoss2Move_StructP {
    u8 pad0[0xC];
    cpuAlienBoss2Move_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 unk9A;
    u8 unk9B;
    s32 unk9C;
} cpuAlienBoss2Move_StructP;

extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern u8 battleMotionIndexOf(s32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickBackThenForward();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons();

#define GG ((cpuAlienBoss2Move_StructG *)&gGameWork)
#define TOP(p) ((p)->flag)

void cpuAlienBoss2Move(cpuAlienBoss2Move_StructP *arg0, s32 arg1) {
    s16 sp36;
    s16 sp34;
    u8 *sp30;
    cpuAlienBoss2Move_StructS *s1;
    cpuAlienBoss2Move_StructS *t1;
    u8 sp27;
    f32 sp20;

    sp34 = (s16)(0x2800 - GG->unk232) & 0x1FFF;
    if (arg0->unkC->unkC == GG->unkDC) {
        sp30 = D_801BBC8C;
    } else {
        sp30 = D_801BBCAC;
    }
    if (arg0->unkC->unkC == GG->unkDC) {
        s1 = (cpuAlienBoss2Move_StructS *)&D_801BC03C;
    } else {
        s1 = (cpuAlienBoss2Move_StructS *)D_801BC3D8;
    }
    if (arg0->unkC->unkC == GG->unkDC) {
        t1 = (cpuAlienBoss2Move_StructS *)D_801BC3D8;
    } else {
        t1 = (cpuAlienBoss2Move_StructS *)&D_801BC03C;
    }
    sp27 = battleMotionIndexOf(((s32)t1 == (s32)&gGameWork + 0x44C) ? ((cpuAlienBoss2Move_StructU *)GG->unkDC)->unk5C->unk1C : GG->unkEC->unk5C->unk1C);
    if (arg0->unk91 == 1 && GG->unk1031 == 7) {
        arg0->unk91 = 2;
    }
    if (s1->stance == 0) {
        return;
    }
    if (s1->stun == 1) {
        return;
    }
    if (GG->unk1031 >= 7 && GG->unk1031 != 0xF) {
        arg0->unk98 = 0;
        arg0->unk92 = arg0->unk95 = arg0->unk98;
    }
    if (GG->unk1031 != 5) {
        return;
    }
    if (s1->request) {
        return;
    }
    if (battleCpuMashRWhenGrabbed(arg0, s1, sp30, 10) != 0) {
        return;
    }
    if (GG->unkB90 < 20.0 || arg0->unk95 == 1) {
        if (arg0->unk95 == 0) {
            arg0->unk95 = 1;
            arg0->unk92 = 1;
            return;
        }
        if (GG->unkB90 > 25.0) {
            arg0->unk95 = arg0->unk92 = 0;
            return;
        }
        if ((t1->pick != 0 && t1->unk312 >= 0xB) || t1->stun == 2) {
            if (s1->unk6 >= 0x64) {
                *(u16 *)(sp30 + 4) = 0x8000;
            }
            return;
        }
        if (arg0->unk91 == 2) {
            arg0->unk92 = 4;
        }
        if (arg0->unk92 == 1) {
            if (TOP(s1) != 0) {
                arg0->unk92 = 4;
                arg0->unk90 = 0;
                return;
            }
            if (s1->unk2FC % 3 == 1) {
                if (s1->unk6 >= 0x64) {
                    *(s16 *)(sp30 + 4) = 0x10;
                    arg0->unk92 = 3;
                    return;
                }
                battleCpuStickBackThenForward(arg0, sp30, 4);
                return;
            }
            if (s1->unk2FC % 3 == 2) {
                if (s1->unk6 >= 0x64) {
                    *(s16 *)(sp30 + 4) = 0x10;
                    arg0->unk92 = 5;
                    return;
                }
                battleCpuStickSideways(arg0, sp30, 4);
                return;
            }
            if (s1->unk6 >= 0x47) {
                battleCpuPadHoldTechButtons(sp30, s1);
                arg0->unk91 = 1;
                arg0->unk92 = 2;
                return;
            }
            battleCpuStickSideways(arg0, sp30, 4);
            return;
        }
        if (arg0->unk92 == 2) {
            if (TOP(s1) != 0) {
                arg0->unk92 = 3;
                arg0->unk90 = 0;
            }
            if (s1->f32_0 == 2U) {
                arg0->unk92 = 4;
            }
            if (s1->f32_0 == 0) {
                arg0->unk92 = 1;
            }
            return;
        }
        if (arg0->unk92 == 3) {
            if (TOP(s1) != 0) {
                if (arg0->unk90++ >= 0x1F) {
                    arg0->unk92 = 4;
                    arg0->unk90 = 0;
                    return;
                }
            }
            if (TOP(s1) == 0 && !s1->f30_7) {
                arg0->unk92 = 1;
            }
            return;
        }
        if (arg0->unk92 == 4) {
            if (s1->unk6 >= 0x64 && battleCpuFacingOpponent(arg0) != 0) {
                s1->f32_0 = 0;
                *(u16 *)(sp30 + 4) = 0x8000;
                arg0->unk91 = 0;
                if (s1->unk6 == s1->unk4 && TOP(s1) == 0) {
                    s1->unk2D8 = 0xA;
                    s1->unk2D9 = battleRand(2);
                }
                return;
            }
            battleCpuStickSideways(arg0, sp30, 4);
            return;
        }
        if (arg0->unk92 == 5) {
            arg0->unk90++;
            s1->unk328 = 3;
            s1->unk329 = 0;
            sp20 = mathCosTbl13(battleAngleToOpponent(arg0) + 0x800) * 80.0f / 20.0;
            s1->unk32A = (s16)(mathAtan2Tbl13(sp20, mathSinTbl13(battleAngleToOpponent(arg0) + 0x800) * 80.0f / 20.0) - sp34) & 0x1FFF;
            if (TOP(s1) != 0 && s1->b28) {
                arg0->unk92 = 4;
            }
            if (TOP(s1) == 0) {
                arg0->unk92 = 1;
            }
        }
        return;
    }
    if (arg0->unk91 == 1) {
        arg0->unk91 = 2;
    }
    if (s1->f32_0 == 2U) {
        s1->f32_0 = 0;
    }
    if (GG->unkB90 > 60.0f) {
        arg0->unk98 = 0x14;
    }
    if (arg0->unk98-- > 0) {
        s1 = (cpuAlienBoss2Move_StructS *)(s32)(s16)battleAngleToOpponent(arg0);
        sp36 = mathSinTbl13(arg0->unk9C * 0x10) * 1024.0f + (f32)(s32)s1 + (f32)sp34;
        sp36 &= 0x1FFF;
        *(s16 *)(sp30 + 2) = 0x2000;
        *(s16 *)(sp30 + 6) = (s32)(-mathCosTbl13(sp36) * 40.0f);
        *(s16 *)(sp30 + 8) = (s32)(mathSinTbl13(sp36) * 40.0f);
    } else {
        sp36 = (s16)(battleAngleToOpponent(arg0) + sp34) & 0x1FFF;
        if (sp27 >= 0x15 || GG->unkB90 > 20.0f) {
            *(s16 *)(sp30 + 6) = (s32)(-mathCosTbl13(sp36) * 80.0f);
            *(s16 *)(sp30 + 8) = (s32)(mathSinTbl13(sp36) * 80.0f);
        } else {
            battleCpuStickSideways(arg0, sp30, 4);
        }
        if (s1->unk6 == s1->unk4) {
            *(s16 *)(sp30 + 6) = (s32)(-mathCosTbl13(sp36) * 40.0f);
            *(s16 *)(sp30 + 8) = (s32)(mathSinTbl13(sp36) * 40.0f);
        }
    }
}

#undef GG
#undef TOP
