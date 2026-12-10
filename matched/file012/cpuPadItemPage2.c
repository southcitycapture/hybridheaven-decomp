#include "common.h"
extern void gobjSetMidProc(void *, s32);
extern u8 cpuPadGridMove[];


struct cpuPadItemPage2_StructInner {
    u8 pad0[4];
    u16 unk4;
};

struct cpuPadItemPage2_Struct {
    u8 pad0[0x34];
    struct cpuPadItemPage2_StructInner *unk34;
    u8 pad38[0xA];
    u8 unk42;
};

void cpuPadItemPage2(struct cpuPadItemPage2_Struct *arg0, s32 arg1) {
    struct cpuPadItemPage2_StructInner *inner = arg0->unk34;

    if (++arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        inner->unk4 = 0x8000;
        gobjSetMidProc((s32)arg0, (void *)cpuPadGridMove);
    }
}
