#include "common.h"
struct cpuMiGoaThinkCommit_Obj {
    u8 pad0[0xC];
    struct cpuMiGoaThinkCommit_Obj *unkC;
    u8 pad1[0x8A];
    u16 unk9A;
    u8 pad2[0x5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuMiGoaThinkCommit_Global {
    u8 pad0[0xDC];
    struct cpuMiGoaThinkCommit_Obj *unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
    u8 unk1031;
};
extern struct cpuMiGoaThinkCommit_Global gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 battleAngleToOpponent();
extern s32 battleCpuFacingOpponent();
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

struct cpuMiGoaMove_StructObj {
    u8 pad0[0xC];
    struct cpuMiGoaMove_StructObj *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 pad91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    union {
        s16 h;
        u8 b[2];
    } unk98;
};

struct cpuMiGoaMove_StructGlobal {
    u8 pad0[0xDC];
    struct cpuMiGoaMove_StructObj *unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};

struct cpuMiGoaMove_StructA {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
};

struct cpuMiGoaMove_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    union {
        struct {
            u32 pad : 9;
            u32 f : 2;
        } bf;
        u16 h;
    } u30;
};

void cpuMiGoaMove(struct cpuMiGoaMove_StructObj *arg0, s32 arg1) {
    s16 v;
    s16 t1;
    struct cpuMiGoaMove_StructA *a3;
    struct cpuMiGoaMove_StructB *a2;
    struct cpuMiGoaMove_StructObj *c;

    t1 = (s16)(0x2800 - ((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unk232) & 0x1FFF;
    c = ((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unkDC;
    if (c == arg0->unkC->unkC) {
        a3 = (struct cpuMiGoaMove_StructA *)D_801BBC8C;
    } else {
        a3 = (struct cpuMiGoaMove_StructA *)D_801BBCAC;
    }
    if (c == arg0->unkC->unkC) {
        a2 = (struct cpuMiGoaMove_StructB *)D_801BC03C;
    } else {
        a2 = (struct cpuMiGoaMove_StructB *)D_801BC3D8;
    }
    if (a2->u30.bf.f != 0) {
        if (((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unk1031 >= 7 && ((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unk1031 != 0xF) {
            arg0->unk98.h = 0;
            arg0->unk95 = arg0->unk98.b[1];
            arg0->unk92 = arg0->unk98.b[1];
        }
        if (((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unk1031 == 5 && !(a2->u30.h & 7)) {
            if (((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unkB90 < 30.0f || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (((struct cpuMiGoaMove_StructGlobal *)&gGameWork)->unkB90 > 40.0f) {
                    arg0->unk95 = arg0->unk92 = 0;
                    return;
                }
                if (arg0->unk92 == 1 && a2->unk6 >= 0x64) {
                    if (battleCpuFacingOpponent(arg0) != 0) {
                        a3->unk4 = 0x8000;
                    }
                }
            } else {
                if (a2->unk6 >= 0x1C2) {
                    a3->unk2 = 0x2000;
                }
                v = (s16)(battleAngleToOpponent(arg0) + t1) & 0x1FFF;
                a3->unk6 = -mathCosTbl13(v) * 40.0f;
                a3->unk8 = mathSinTbl13(v) * 40.0f;
                if (a2->unk6 >= 0x1F4) {
                    if (battleCpuFacingOpponent(arg0) != 0 && arg0->unk90 == 0) {
                        a3->unk4 = 0x8000;
                        arg0->unk90 = 0x64;
                    }
                }
                if (arg0->unk90 != 0) {
                    arg0->unk90--;
                }
            }
        }
    }
}
