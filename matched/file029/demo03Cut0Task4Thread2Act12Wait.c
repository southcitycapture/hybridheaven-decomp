#include "common.h"

extern void *gDemoTask4Obj;
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demo03Cut0Task4Thread2Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        *(f32 *)((u8 *)((void **)((void **)((void **)((void **)((void **)gDemoTask4Obj)[2])[2])[2])[9])[11] + 0x4) = 4.0f;
        *(f32 *)((u8 *)((void **)((void **)((void **)((void **)((void **)gDemoTask4Obj)[2])[2])[2])[9])[11] + 0x8) = 0.0f;
        *(f32 *)((u8 *)((void **)((void **)((void **)((void **)((void **)gDemoTask4Obj)[2])[2])[2])[9])[11] + 0xC) = 0.100000001f;
        demoMotionSet(2, 0x03200030, 0, 0, 1.0f);
        return 0xD;
    }
    return 0xC;
}
