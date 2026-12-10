#include "context.h"

extern u8 battleCmdTopMenu[];
void cpuPadItemPage();

struct cpuPadWaitTopMenu_S2C {
    u8 pad0[0x1C];
    void *unk1C;
};

struct cpuPadWaitTopMenu_S34 {
    u8 pad0[0xC];
    s16 unkC;
};

struct cpuPadWaitTopMenu_Struct {
    u8 pad0[0x2C];
    struct cpuPadWaitTopMenu_S2C *unk2C;
    u8 pad30[4];
    struct cpuPadWaitTopMenu_S34 *unk34;
    u8 pad38[0xA];
    u8 unk42;
};

extern void gobjSetMidProc(void *, s32);
void cpuPadWaitTopMenu(struct cpuPadWaitTopMenu_Struct *arg0, s32 arg1) {
    struct cpuPadWaitTopMenu_S2C *a = arg0->unk2C;
    u8 *p = &arg0->unk42;
    struct cpuPadWaitTopMenu_S34 *v1 = arg0->unk34;

    if (a->unk1C == (void *)battleCmdTopMenu) {
        if (++*p >= 0x15) {
            *p = 0;
            v1->unkC = 0x200;
            gobjSetMidProc((s32)arg0, (void *)cpuPadItemPage);
        }
    }
}
