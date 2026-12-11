#include "common.h"

extern void demo02Actor2F148FadeStart(s32, s32, f32, u8, u8, s32, s32);
extern void demoSoundPlay(s32 arg0);

s32 demo20Cut0Task4Thread2Act43(s32 arg0, s32 arg1) {
    demo02Actor2F148FadeStart(1, 2, 2.5f, 0xFF, 0, 1, 1);
    demoSoundPlay(0x206);
    return 0x2C;
}
