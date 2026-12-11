#include "context.h"

extern void demoCamSetAt(f32, f32, f32);

s32 demo01Cut3Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(-5120.0f, 0.0f, 20.0f);
    demoCamSetAt(-5120.0f, 0.0f, 0.0f);
    return 1;
}
