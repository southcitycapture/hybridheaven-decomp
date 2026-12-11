#include "context.h"

extern s32 demoMotionSeq(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5, void *arg6, s32 arg7, s32 arg8, s32 arg9, f32 arg10);
extern u8 func_801D2BC4[];

s32 demo02Cut0Task4Thread1Act34(s32 arg0, s32 arg1) {
    if (demoMotionSeq(1, func_801D2BC4 + 0x4C, 0x03200022, 0, 0, 10.0f, func_801D2BC4 + 0x3C, 0x0320001A, 0, 1, 15.0f) != 0) {
        return 0x23;
    }
    return 0x22;
}
