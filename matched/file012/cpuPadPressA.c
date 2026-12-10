#include "common.h"
extern void gobjSetMidProc(void *, s32);

extern void cpuPadEnd(s32 arg0, s32 arg1);

struct cpuPadPressA_Inner {
    u16 pad0[2];
    u16 unk4;
};

struct cpuPadPressA_Struct {
    u8 pad0[0x34];
    struct cpuPadPressA_Inner *unk34;
    u8 pad38[0x42 - 0x38];
    u8 unk42;
};

void cpuPadPressA(struct cpuPadPressA_Struct *arg0, s32 arg1) {
    struct cpuPadPressA_Inner *inner;

    inner = arg0->unk34;
    if (++arg0->unk42 >= 11) {
        arg0->unk42 = 0;
        inner->unk4 = 0x8000;
        gobjSetMidProc((s32)arg0, cpuPadEnd);
    }
}
