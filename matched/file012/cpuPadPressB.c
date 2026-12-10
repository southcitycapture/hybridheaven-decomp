#include "common.h"
extern void gobjSetMidProc(void *, s32);
struct cpuPadPressB_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};
extern void cpuPadEnd(s32 arg0, s32 arg1);


void cpuPadPressB(struct cpuPadPressB_Struct *arg0, s32 arg1) {
    u16 *regs = arg0->unk34;

    if (++arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        *(regs + 2) = 0x4000;
        gobjSetMidProc((s32)arg0, cpuPadEnd);
    }
}
