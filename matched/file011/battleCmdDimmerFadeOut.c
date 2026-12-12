#include "common.h"
struct battleCmdDimmerFadeIn_Part {
    u8 pad[0xB];
    u8 unkB;
};
struct battleCmdDimmerFadeIn_Node {
    u8 pad[0x30];
    struct battleCmdDimmerFadeIn_Part *unk30;
};
struct battleCmdDimmerFadeIn_Arg {
    u8 pad[0x24];
    struct battleCmdDimmerFadeIn_Node *unk24;
};
extern void (*gObj022KindSetupProcs[])(void *, s32);

extern void gobjDestroy(void *);
extern s32 D_8023E3C0;

void battleCmdDimmerFadeOut(struct battleCmdDimmerFadeIn_Arg *arg0, s32 arg1) {
    s16 value;

    value = arg0->unk24->unk30->unkB - 0x14;
    if (value < 0) {
        D_8023E3C0 = 0;
        gobjDestroy(arg0);
    } else {
        arg0->unk24->unk30->unkB = value;
    }
}
