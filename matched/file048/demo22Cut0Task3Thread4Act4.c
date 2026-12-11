#include "context.h"

s32 demo22Cut0Task3Thread4Act4(s32 arg0, s32 arg1) {
    u32 v;
    f32 q;

    if (demoFrameTimerElapsed(3, 4, 0x1E) != 0) {
        demoFrameTimerStop(3, 4);
        return 5;
    }
    q = (f32)demoFrameTimerGet(3, 4) / 30.0f;
    v = (u32)(-127.0f * q + 127.0f);
    S(5)->unk4B = v;
    S(5)->unk4F = v;
    S(22)->unk4B = v;
    S(22)->unk4F = v;
    return 4;
}
