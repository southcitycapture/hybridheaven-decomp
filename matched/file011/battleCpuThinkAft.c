#include "common.h"

typedef struct battleCpuThinkAft_StructArg {
    u8 pad0[0xC];
    s32 unkC;
} battleCpuThinkAft_StructArg;

typedef struct battleCpuThinkAft_StructBase {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleCpuThinkAft_StructBase;

typedef struct battleCpuThinkAft_StructEntry {
    u8 pad0[0x30];
    u32 unk30;
} battleCpuThinkAft_StructEntry;

extern void gobjDestroy();
extern battleCpuThinkAft_StructBase gGameWork;
extern battleCpuThinkAft_StructEntry D_801BC03C;
extern battleCpuThinkAft_StructEntry D_801BC3D8;

void battleCpuThinkAft(battleCpuThinkAft_StructArg *arg0, s32 arg1) {
    battleCpuThinkAft_StructEntry *var_v0;

    if (gGameWork.unkDC == arg0->unkC) {
        var_v0 = &D_801BC03C;
    } else {
        var_v0 = &D_801BC3D8;
    }
    if ((((var_v0->unk30 * 2) >> 0x1E) != 0) || (gGameWork.unk1031 == 0xE)) {
        gobjDestroy();
    }
}
