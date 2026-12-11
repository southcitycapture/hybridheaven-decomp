#include "common.h"
#include "known.h"

s32 demo15Sprite733Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, s32 arg8);

s32 demo15Cut0Task3Thread4Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(9500000) != 0) {
        demo15Sprite733Create(-48.0f, -28.0f, -12.0f, 267.0f, 102.0f, 308.0f, 5.0f, 5.0f, 20);
        return 13;
    }
    return 12;
}
