#include "context.h"

extern void obj140WaitTop(void *arg0, s32 arg1);

struct obj140Ascend_Inner {
    u8 pad0[0x8];
    f32 unk8;
};

struct obj140Ascend_Outer {
    u8 pad0[0x30];
    struct obj140Ascend_Inner *unk30;
};

struct obj140Ascend_Arg0 {
    u8 pad0[0x24];
    struct obj140Ascend_Outer *unk24;
    u8 pad1[0x90 - 0x28];
    u16 unk90;
};

void obj140Ascend(struct obj140Ascend_Arg0 *arg0, s32 arg1) {
    struct obj140Ascend_Inner *temp_v0;

    a09DobjSegByFlag1A1(arg0);
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 + 1.0f;
    temp_v0 = arg0->unk24->unk30;
    if (!(temp_v0->unk8 < -470.0f)) {
        temp_v0->unk8 = -470.0f;
        arg0->unk90 = 0x80;
        gobjSetMidProc((s32)arg0, (void *)&obj140WaitTop);
    }
}
