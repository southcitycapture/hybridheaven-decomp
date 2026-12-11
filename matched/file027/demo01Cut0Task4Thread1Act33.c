#include "common.h"

extern s32 demo01Actor31IsAtMotionFrame(s32 a0, s32 a1);
extern u8 func_801DAAF0[];
extern void demoSoundPlay(s32);
s32 demo01Cut0Task4Thread1Act33(s32 arg0, s32 arg1) {
    if (12.7 < (f64) *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC)) {
        return 0x22;
    }
    if ((demo01Actor31IsAtMotionFrame(0x01680003, 0x14) != 0) || (demo01Actor31IsAtMotionFrame(0x01680003, 0x28) != 0)) {
        demoSoundPlay(0x663);
    }
    return 0x21;
}
