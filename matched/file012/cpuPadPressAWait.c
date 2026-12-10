#include "common.h"
extern void gobjSetMidProc(void *, s32);


struct cpuPadPressAWait_Struct {
    u8 pad0[0x34];
    u16 *unk34;
    u8 pad38[9];
    u8 unk41;
    u8 unk42;
};
extern void cpuPadPick8();

void cpuPadPressAWait(struct cpuPadPressAWait_Struct *arg0, s32 arg1) {
    u16 *temp_v0 = arg0->unk34;

    if (++arg0->unk42 >= 0x15) {
        arg0->unk42 = 0;
        arg0->unk41 = 0;
        temp_v0[2] = 0x8000;
        gobjSetMidProc((s32)arg0, cpuPadPick8);
    }
}
