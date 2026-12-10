#include "common.h"

extern void sndPlay(s32 arg0);
extern s32 func_801FC720(u16, u16, s32);

void func_801D7078(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 2) {
        sndPlay(0x1F7);
        func_801FC720(0x69D, 2, 1);
    }
}
