#include "context.h"

extern f32 D_801FD0E4;
extern f32 D_801FD0E8;
extern f32 D_801FD0EC;

s32 demo00Cut3Task0Thread0Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x049F1095) != 0) {
        return 0x14;
    }
    D_801BBBF0.unkE8->unk2C->unk30 += 0.148888886f;
    D_801BBBF0.unkE8->unk2C->unk34 += (-8.66111088f);
    D_801BBBF0.unkE8->unk2C->unk38 += (-0.134444445f);
    return 0x13;
}
