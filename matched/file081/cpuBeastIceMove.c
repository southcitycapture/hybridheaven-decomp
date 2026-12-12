#include "common.h"
struct cpuBeastIceAttackThink_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};


struct cpuBeastIceMove_StructObj {
    u8 pad0[0xC];
    struct cpuBeastIceMove_StructObj *unkC2;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    u32 unk9C;
};
struct cpuBeastIceMove_StructObj0 {
    u8 pad0[0xC];
    s32 unkC;
};
struct cpuBeastIceMove_StructEnt {
    u8 pad0[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
};
struct cpuBeastIceMove_StructPl {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    unsigned f29 : 3;
    unsigned f25 : 4;
    unsigned f23 : 2;
    unsigned f21 : 2;
    unsigned f19 : 2;
    unsigned f16 : 3;
    unsigned f10 : 6;
    unsigned f8 : 2;
    unsigned f0 : 8;
    u8 pad34[0x312 - 0x34];
    s16 unk312;
    u8 pad314[0x396 - 0x314];
    u8 unk396;
};
struct cpuBeastIceMove_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
struct cpuBeastIceAttackThink_StructGlobal;
extern struct cpuBeastIceAttackThink_StructGlobal gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
#define gGameWork (((struct cpuBeastIceMove_StructG *)&gGameWork)[0])
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent(void *, void *);
extern s32 battleCpuFacingOpponent();
extern void battleCpuStickSideways(void *, void *, s32);
extern s32 battleCpuMashRWhenGrabbed(void *, void *, void *, s32);
extern void battleCpuPadHoldTechButtons(void *, void *);

#define ISP1 (dc == ((struct cpuBeastIceMove_StructObj0 *)arg0->unkC2)->unkC)

void cpuBeastIceMove(struct cpuBeastIceMove_StructObj *arg0, void *arg1) {
    s16 ang;
    s16 sp34;
    struct cpuBeastIceMove_StructEnt *sp30;
    s32 dc;
    struct cpuBeastIceMove_StructPl *a1;
    struct cpuBeastIceMove_StructPl *v1;

    sp34 = (s16)(0x2800 - gGameWork.unk232) & 0x1FFF;
    dc = gGameWork.unkDC;
    sp30 = ISP1 ? (void *)D_801BBC8C : (void *)D_801BBCAC;
    a1 = ISP1 ? (void *)D_801BC03C : (void *)D_801BC3D8;
    v1 = (dc != ((struct cpuBeastIceMove_StructObj0 *)arg0->unkC2)->unkC) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    if ((arg0->unk91 == 1) && (gGameWork.unk1031 == 7)) {
        arg0->unk91 = 2;
    }
    if (a1->f21 == 0) {
        return;
    }
    if (a1->f25 == 1) {
        return;
    }
    if ((gGameWork.unk1031 >= 7) && (gGameWork.unk1031 != 0xF)) {
        arg0->unk92 = arg0->unk95 = 0;
    }
    if (gGameWork.unk1031 != 5) {
        return;
    }
    if (a1->f16 != 0) {
        return;
    }
    if (battleCpuMashRWhenGrabbed(arg0, a1, sp30, 0xA) != 0) {
        return;
    }
    if ((gGameWork.unkB90 < 20.0) || (arg0->unk95 == 1)) {
        if (arg0->unk95 == 0) {
            arg0->unk95 = 1;
            arg0->unk92 = 1;
            return;
        }
        if (gGameWork.unkB90 > 25.0) {
            arg0->unk95 = 0;
            arg0->unk92 = 0;
            return;
        }
        if (((v1->f19 != 0) && (v1->unk312 >= 0xB)) || (v1->f25 == 2)) {
            if (a1->unk6 >= 0x64) {
                sp30->unk4 = 0x8000;
            }
        } else {
            if (arg0->unk91 == 2) {
                arg0->unk92 = 3;
            }
            if (arg0->unk92 == 1) {
                if (a1->unk6 >= 0x46) {
                    battleCpuPadHoldTechButtons(sp30, a1);
                    arg0->unk91 = 1;
                    arg0->unk92 = 2;
                }
            } else if (arg0->unk92 == 2) {
                if (a1->f8 == 2) {
                    arg0->unk92 = 3;
                }
                if (a1->f8 == 0) {
                    arg0->unk92 = 1;
                }
            } else if (arg0->unk92 == 3) {
                if (a1->unk6 >= 0x64) {
                    if (battleCpuFacingOpponent(arg0, a1) != 0) {
                        a1->f8 = 0;
                        sp30->unk4 = 0x8000;
                        arg0->unk91 = 0;
                        return;
                    }
                }
                battleCpuStickSideways(arg0, sp30, 4);
            }
        }
    } else {
        if (arg0->unk91 == 1) {
            arg0->unk91 = 2;
        }
        if (a1->f8 == 2) {
            a1->f8 = 0;
        }
        if ((arg0->unk98 == 0) && (a1->unk6 >= 0x64)) {
            if ((battleCpuFacingOpponent(arg0, a1) != 0) && (gGameWork.unkB90 < 40.0f) && (gGameWork.unkB90 > 25.0f) && (v1->unk396 == 0)) {
                a1->f8 = 0;
                sp30->unk4 = 0x8000;
                arg0->unk98 = 0x32;
                return;
            }
        }
        if (arg0->unk98 != 0) {
            arg0->unk98 = arg0->unk98 - 1;
        }
        if ((arg0->unk9C & 0x7F) < 0x3F) {
            ang = battleAngleToOpponent(arg0, a1) + sp34;
            sp30->unk6 = -mathCosTbl13(ang) * 80.0f;
            sp30->unk8 = mathSinTbl13(ang) * 80.0f;
        }
    }
}
#undef ISP1
#undef gGameWork
