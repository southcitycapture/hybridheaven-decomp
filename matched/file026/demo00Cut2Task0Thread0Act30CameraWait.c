#include "context.h"

extern f32 D_801FC7A0;

s32 demo00Cut2Task0Thread0Act30CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0736915AULL) != 0) {
        return 0x1F;
    }
    demoCamSetEye(-81.5f, 11.5f, -52.8f);
    D_8038BD88(-168.0f, 11.3000002f, -32.0f);
    return 0x1E;
}
