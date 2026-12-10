#include "common.h"

struct dobjListFadeOut_Obj {
    u8 pad0[0xB];
    u8 unkB;
};

struct dobjListFadeOut_Struct {
    u8 pad0[0x10];
    struct dobjListFadeOut_Struct *unk10;
    u8 pad1[0x1C];
    struct dobjListFadeOut_Obj *unk30;
};

extern void dobjDestroy();

void dobjListFadeOut(struct dobjListFadeOut_Struct *arg0) {
    u8 sp1F;

    arg0->unk30->unkB = arg0->unk30->unkB - 0x14;
    sp1F = arg0->unk30->unkB;
    if (arg0->unk10 != NULL) {
        dobjListFadeOut(arg0->unk10);
    }
    if ((s32) sp1F < 0x14) {
        dobjDestroy(arg0);
    }
}
