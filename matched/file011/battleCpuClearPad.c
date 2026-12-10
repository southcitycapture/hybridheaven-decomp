#include "context.h"

typedef struct battleCpuClearPad_Entry {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
} battleCpuClearPad_Entry;

typedef struct battleCpuClearPad_StructInner {
    u8 pad0[0xC];
    s32 unkC;
} battleCpuClearPad_StructInner;

typedef struct battleCpuClearPad_StructOuter {
    u8 pad0[0xC];
    battleCpuClearPad_StructInner *unkC;
} battleCpuClearPad_StructOuter;

extern battleCpuClearPad_Entry D_801BBC8C;
extern battleCpuClearPad_Entry D_801BBCAC;
extern s32 D_801BBCCC;

void battleCpuClearPad(battleCpuClearPad_StructOuter *arg0, s32 arg1) {
    battleCpuClearPad_Entry *var_v0;

    if (D_801BBCCC == arg0->unkC->unkC) {
        var_v0 = &D_801BBC8C;
    } else {
        var_v0 = &D_801BBCAC;
    }
    var_v0->unk6 = 0;
    var_v0->unk8 = 0;
    var_v0->unk4 = 0;
    var_v0->unk2 = 0;
}
