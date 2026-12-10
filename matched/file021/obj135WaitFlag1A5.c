#include "context.h"

struct obj135WaitFlag1A5_Inner {
    u8 pad0[0x22];
    u8 unk22;
};

struct obj135WaitFlag1A5_Outer {
    struct obj135WaitFlag1A5_Inner *unk0;
    struct obj135WaitFlag1A5_Inner *unk4;
    struct obj135WaitFlag1A5_Inner *unk8;
};

extern void obj135Rise();

void obj135WaitFlag1A5(s32 arg0, struct obj135WaitFlag1A5_Outer *arg1) {
    if (func_80133A24(0x1A5) != 0) {
        arg1->unk0->unk22 = 1;
        arg1->unk4->unk22 = 1;
        arg1->unk8->unk22 = 1;
        gobjSetMidProc(arg0, obj135Rise);
    }
}
