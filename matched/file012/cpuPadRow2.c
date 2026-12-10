#include "context.h"

struct cpuPadRow2Enter_Struct;
void cpuPadRow2Enter(struct cpuPadRow2Enter_Struct *arg0, s32 arg1);
struct cpuPadRow2_B { u8 pad[0xA5]; u8 unkA5; };
struct cpuPadRow2_C { u8 pad[0xC]; s16 unkC; };
struct cpuPadRow2_Struct {
    u8 pad0[0x2C];
    struct cpuPadRow2_B *unk2C;
    u8 pad30[4];
    struct cpuPadRow2_C *unk34;
    u8 pad38[0x42 - 0x38];
    u8 unk42;
};

extern void gobjSetMidProc(void *, s32);
void cpuPadRow2(arg0, arg1)
struct cpuPadRow2_Struct *arg0;
u8 arg1;
{
    struct cpuPadRow2_B *b = arg0->unk2C;
    struct cpuPadRow2_C *c = arg0->unk34;

    arg1 = b->unkA5;
    arg0->unk42 = arg0->unk42 + 1;
    if (arg0->unk42 >= 0x10) {
        arg0->unk42 = 0;
        if (arg1 == 1) {
            gobjSetMidProc((s32)arg0, (void *)cpuPadRow2Enter);
        } else {
            c->unkC = 0x400;
        }
    }
}
