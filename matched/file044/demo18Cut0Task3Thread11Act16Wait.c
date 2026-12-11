#include "common.h"

extern void demo18Model883RandReset(void);
extern void demo18Model883Spawn(f32, f32, f32, f32, f32, f32, f32, s32);
s32 demo18Cut0Task3Thread11Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x118C2F) != 0) {
        demo18Model883RandReset();
        demo18Model883Spawn(42.7999992f, 1.70000005f, 63.0f, -1.0f, 11.6999998f, 3.0f, 5.0f, 0x1E);
        return 0x11;
    }
    return 0x10;
}
