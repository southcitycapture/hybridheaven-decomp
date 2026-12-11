#include "context.h"

struct doorType67Idle_Struct {
    u8 pad0[0x91];
    u8 unk91;
};

void doorType67Idle(struct doorType67Idle_Struct *arg0, s32 arg1) {
    if (arg0->unk91 & 0x40) {
        if (func_80133A24(0x122) != 0) {
            arg0->unk91 = arg0->unk91 & 0xFFBF;
        }
    }
}
