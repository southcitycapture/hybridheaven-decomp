#include "common.h"
typedef struct battleCpuThinkAft_StructBase {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleCpuThinkAft_StructBase;
extern struct battleCpuThinkAft_StructBase gGameWork;
typedef struct battleCpuThinkAft_StructEntry {
    u8 pad0[0x30];
    u32 unk30;
} battleCpuThinkAft_StructEntry;
extern struct battleCpuThinkAft_StructEntry D_801BC03C;
extern struct battleCpuThinkAft_StructEntry D_801BC3D8;


typedef struct battleCpuThinkCommitAtMain_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
    u8 unk1031;
} battleCpuThinkCommitAtMain_StructG;

typedef struct battleCpuThinkCommitAtMain_StructE {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad1[3];
    u8 unk2DD;
} battleCpuThinkCommitAtMain_StructE;

typedef struct battleCpuThinkCommitAtMain_StructArg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x9A - 0x10];
    s16 unk9A;
    u8 pad2[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
    u8 pad3[0xA8 - 0xA3];
    u8 unkA8;
    u8 pad4[0xB0 - 0xA9];
    void *unkB0;
} battleCpuThinkCommitAtMain_StructArg;
extern void gobjSetMidProc(void *arg0, void *arg1);

#define GG ((battleCpuThinkCommitAtMain_StructG *)&gGameWork)

void battleCpuThinkCommitAtMain(battleCpuThinkCommitAtMain_StructArg *arg0, s32 arg1) {
    battleCpuThinkCommitAtMain_StructE *a;
    battleCpuThinkCommitAtMain_StructE *b;
    s32 d;
    s32 c;

    c = arg0->unkC;
    d = GG->unkDC;
    a = (d == c) ? (battleCpuThinkCommitAtMain_StructE *)&D_801BC03C : (battleCpuThinkCommitAtMain_StructE *)&D_801BC3D8;
    b = (d == c) ? (battleCpuThinkCommitAtMain_StructE *)&D_801BC3D8 : (battleCpuThinkCommitAtMain_StructE *)&D_801BC03C;
    d = d == c ? 0 : 1;
    if (GG->unk1031 == 5) {
        if (d != GG->unk1030 && b->unk2DD == 0) {
            a->unk2D8 = arg0->unkA1;
            a->unk2D9 = arg0->unkA2;
            arg0->unkA8 = 0;
        } else {
            arg0->unkA8 = 2;
            arg0->unk9A = 0;
        }
        gobjSetMidProc(arg0, arg0->unkB0);
    }
}
