#include "context.h"

extern void demoRumbleInitAll();
extern void fadeStart(s32, u8, u8, u8, s32, s32, s32, s32);

void demoFadeStart(s32 arg0, u8 arg1, u8 arg2, u8 arg3, u16 arg4, u16 arg5, u8 arg6) {
    demoRumbleInitAll();
    fadeStart(arg0, arg1, arg2, arg3, (s32) arg4, (s32) arg5, (s32) arg6, 0);
}
