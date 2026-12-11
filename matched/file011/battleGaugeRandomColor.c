#include "context.h"

struct battleGaugeRandomColor_Inner {
    u8 pad[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
};

struct battleGaugeRandomColor_Outer {
    u8 pad[0x30];
    struct battleGaugeRandomColor_Inner *unk30;
};

extern s8 randInt(s32 arg0);

void battleGaugeRandomColor(struct battleGaugeRandomColor_Outer *arg0) {
    struct battleGaugeRandomColor_Inner *sp1C;

    sp1C = arg0->unk30;
    sp1C->unk8 = randInt(0xFF);
    sp1C->unk9 = randInt(0xFF);
    sp1C->unkA = randInt(0xFF);
}
