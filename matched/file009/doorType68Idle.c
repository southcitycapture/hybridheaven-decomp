#include "context.h"

struct doorType68Idle_Struct {
    u8 pad0[0x91];
    u8 unk91;
};

void doorType68Idle(struct doorType68Idle_Struct *arg0, s32 arg1) {
    if (arg0->unk91 & 0x40) {
        if (func_80133A24(0x123) != 0) {
            arg0->unk91 = arg0->unk91 & 0xFFBF;
        }
    }
}
