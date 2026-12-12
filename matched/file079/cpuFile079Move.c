#include "common.h"
struct cpuFile079AttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
};
extern struct cpuFile079AttackThink_G gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;


extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways();
extern s32 battleCpuMashRWhenGrabbed();
extern void battleCpuPadHoldTechButtons(void *, void *);

typedef struct cpuFile079Move_StructU {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x83];
    u8 unk93;
} cpuFile079Move_StructU;

typedef struct cpuFile079Move_StructS {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x28];
    u32 f30_0:3;
    u32 f30_3:4;
    u32 f30_7:2;
    u32 f30_9:2;
    u32 f30_11:2;
    u32 f30_13:14;
    u32 f30_27:2;
    u32 f30_29:3;
    u8 pad34[4];
    u32 f38_0:1;
    u32 f38_1:2;
    u32 f38_3:1;
    u32 f38_4:28;
    u8 pad3C[8];
    s16 unk44;
    u8 pad46[0x292];
    u8 unk2D8;
    u8 pad2D9[0x39];
    s16 unk312;
    u8 pad314[0x14];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
    u8 pad32C[0x64];
    u8 unk390;
} cpuFile079Move_StructS;

typedef struct cpuFile079Move_StructP {
    u8 pad0[0xC];
    cpuFile079Move_StructU *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
} cpuFile079Move_StructP;

typedef struct cpuFile079Move_StructO {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
} cpuFile079Move_StructO;

typedef struct cpuFile079Move_StructStatus {
    u8 pad0[0x30];
    u32 f30_0:3;
    u32 f30_3:4;
    u32 f30_7:4;
    u32 f30_11:2;
    u32 f30_rest:19;
} cpuFile079Move_StructStatus;

typedef struct cpuFile079Move_StructOpponent {
    cpuFile079Move_StructStatus status;
    u8 pad34[0x2DE];
    s16 unk312;
} cpuFile079Move_StructOpponent;

#define GG gGameWork
#define G232 (*(s16 *)((u8 *)&gGameWork + 0x232))
#define GB90 (*(f32 *)((u8 *)&gGameWork + 0xB90))
#define B32(p) (*((u8 *)(p) + 0x32))
#define B33(p) (*((u8 *)(p) + 0x33))
#define H30(p) (*(u16 *)((u8 *)(p) + 0x30))

void cpuFile079Move(cpuFile079Move_StructP *arg0, s32 arg1) {
    f32 sp3C;
    f32 cosine;
    s16 sp36;
    s16 sp34;
    cpuFile079Move_StructO *sp30;
    f32 sine;
    cpuFile079Move_StructS *a1;
    cpuFile079Move_StructOpponent *t0;
    cpuFile079Move_StructStatus *opponentStatus;
    f64 fv;

    sp34 = (s16)(0x2800 - G232) & 0x1FFF;
    sp30 = (arg0->unkC->unkC == GG.unkDC) ? (cpuFile079Move_StructO *)D_801BBC8C : (cpuFile079Move_StructO *)D_801BBCAC;
    if (arg0->unkC->unkC == GG.unkDC) {
        a1 = (cpuFile079Move_StructS *)&D_801BC03C;
    } else {
        a1 = (cpuFile079Move_StructS *)&D_801BC3D8;
    }
    t0 = (arg0->unkC->unkC != GG.unkDC) ? (cpuFile079Move_StructOpponent *)&D_801BC03C : (cpuFile079Move_StructOpponent *)&D_801BC3D8;
    opponentStatus = &t0->status;
    if ((arg0->unk91 == 1) && (GG.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if ((a1->f30_9 == 0) || (a1->f30_3 == 1)) {
        return;
    }
        if ((GG.unk1031 >= 7) && (GG.unk1031 != 0xF)) {
            arg0->unk92 = arg0->unk95 = 0;
        }
        if ((GG.unk1031 != 5) || (H30(a1) & 7) || (battleCpuMashRWhenGrabbed(arg0, a1, sp30, 10) != 0)) {
            return;
        }
            if (a1->f30_27 == 3) {
                B33(a1) &= 0xFFE7;
            }
            if ((a1->unk390 == 1) && ((a1->f30_27 & 3) != 0)) {
                return;
            }
            if (((fv = GB90) < 15.0) || (arg0->unk95 == 1)) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if ((a1->unk6 < 0x64) && (arg0->unk98 == 0)) {
                    arg0->unk98 = 0x1E;
                    a1->unk328 = 3;
                    a1->unk329 = 0;
                    sp3C = mathCosTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000)) * 80.0f / 20.0;
                    cosine = mathSinTbl13((s16)(battleAngleToOpponent(arg0) + 0x1000)) * 80.0f / 20.0;
                    a1->unk32A = (s16)(mathAtan2Tbl13(sp3C, cosine) - sp34) & 0x1FFF;
                    return;
                }
                if (fv > 20.0) {
                    arg0->unk95 = 0;
                    arg0->unk92 = 0;
                    return;
                }
                if (((opponentStatus->f30_11 != 0) && (t0->unk312 != 0)) || (opponentStatus->f30_3 == 2U)) {
                    if (a1->unk6 >= 0x64) {
                        sp30->unk4 = 0x8000;
                    }
                    return;
                }
                if ((arg0->unkC->unk93 == 1) && (a1->unk6 >= 0x64) && (battleCpuFacingOpponent(arg0, a1) != 0)) {
                    sp30->unk4 = 0x8000;
                    return;
                }
                if (arg0->unk91 == 2) {
                    arg0->unk92 = 4;
                }
                if (arg0->unk92 == 1) {
                    if ((a1->f38_0 != 0) || (a1->unk2D8 == 2)) {
                        arg0->unk92 = 3;
                        return;
                    }
                    if ((a1->f30_27 == 0) && (a1->unk6 >= 0x64)) {
                        a1->unk44 = 0x32;
                        a1->unk390 = 1;
                        arg0->unk95 = 0;
                        arg0->unk92 = 0;
                        return;
                    }
                    if (a1->unk6 >= 0x46) {
                        battleCpuPadHoldTechButtons(sp30, a1);
                        arg0->unk91 = 1;
                        arg0->unk92 = 2;
                    }
                    return;
                }
                if (arg0->unk92 == 2) {
                    if (a1->f38_0 != 0) {
                        arg0->unk92 = 3;
                    }
                    if ((B32(a1) & 3) == 2U) {
                        arg0->unk92 = 4;
                    }
                    if ((B32(a1) & 3) == 0) {
                        arg0->unk92 = 1;
                    }
                } else if (arg0->unk92 == 3) {
                    arg1 = arg0->unk90++ >= 0x15;
                    if (arg1) {
                        arg0->unk92 = 4;
                        arg0->unk90 = 0;
                    }
                } else if (arg0->unk92 == 4) {
                    if ((a1->unk6 >= 0x64) && (battleCpuFacingOpponent(arg0, a1) != 0)) {
                        B32(a1) = B32(a1) & 0xFFFC;
                        sp30->unk4 = 0x8000;
                        arg0->unk91 = 0;
                        arg0->unk98 = 0;
                        return;
                    }
                    battleCpuStickSideways(arg0, sp30, 4);
                }
            } else {
                if (arg0->unk91 == 1) {
                    arg0->unk91 = 2;
                }
                if ((B32(a1) & 3) == 2U) {
                    B32(a1) &= 0xFFFC;
                }
                sp36 = (s16)(battleAngleToOpponent(arg0) + sp34) & 0x1FFF;
                if (GB90 > 35.0) {
                    arg0->unk98 = 0xF;
                }
                if (arg0->unk98 > 0) {
                    sp30->unk2 = 0x2000;
                    sine = -mathCosTbl13(sp36);
                    sp30->unk6 = sine * 40.0f;
                    sp30->unk8 = mathSinTbl13(sp36) * 40.0f;
                    arg0->unk98--;
                    return;
                }
                if (a1->unk6 >= 0x64) {
                    sine = -mathCosTbl13(sp36);
                    sp30->unk6 = sine * 80.0f;
                    sp30->unk8 = mathSinTbl13(sp36) * 80.0f;
                }
            }
}
