#include "context.h"

struct battleGaugeUpdate_Inner {
    s16 unk0;
    s16 unk2;
    s16 unk4;
};

struct battleGaugeUpdate_Outer {
    u8 pad[0x30];
    struct battleGaugeUpdate_Inner *unk30;
};

struct battleGaugeUpdate_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};

extern void battleGaugeUpdateFighter(void *arg0, void *arg1, void *arg2);
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern struct battleGaugeUpdate_Glob D_801BEC68;

void battleGaugeUpdate(void *arg0, struct battleGaugeUpdate_Outer **arg1) {
    struct battleGaugeUpdate_Inner *temp_v0;
    struct battleGaugeUpdate_Inner *sp18;

    temp_v0 = arg1[D_801BEC68.unkE]->unk30;
    sp18 = arg1[D_801BEC68.unkF]->unk30;
    battleGaugeUpdateFighter(arg0, arg1, D_801BC03C);
    battleGaugeUpdateFighter(arg0, arg1, D_801BC3D8);
    temp_v0->unk0 = 0x100 - temp_v0->unk4;
    sp18->unk0 = temp_v0->unk0 - sp18->unk4;
}
