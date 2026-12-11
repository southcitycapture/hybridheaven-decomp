#include "context.h"

extern void demo02Actor2F148SetBob(s32);
extern void demo02Actor2F148CollapseStart(f32, f32, f32);

s32 demo25Cut0Task4Thread2Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        demo02Actor2F148SetBob(0);
        demo02Actor2F148CollapseStart(0.0f, 0.0f, 95.0f);
        return 0xD;
    }
    return 0xC;
}
