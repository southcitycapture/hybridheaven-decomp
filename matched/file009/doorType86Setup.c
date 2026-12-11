#include "context.h"

extern void func_801339D0(s32);
void doorType86Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] != 1) {
        func_801339D0(0x287);
    }
}
