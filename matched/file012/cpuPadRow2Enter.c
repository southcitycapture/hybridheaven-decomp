#include "common.h"
extern void gobjSetMidProc(void *, s32);


struct cpuPadRow2Enter_Inner {
    u8 pad0[0xC];
    s16 unkC;
};

struct cpuPadRow2Enter_Struct {
    u8 pad0[0x34];
    struct cpuPadRow2Enter_Inner *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
extern void cpuPadRow2Pick();

void cpuPadRow2Enter(struct cpuPadRow2Enter_Struct *arg0, s32 arg1) {
    struct cpuPadRow2Enter_Inner *inner;

    inner = arg0->unk34;
    if (++arg0->unk42 >= 0xB) {
        arg0->unk42 = 0;
        inner->unkC = 0x100;
        gobjSetMidProc((s32)arg0, cpuPadRow2Pick);
    }
}
