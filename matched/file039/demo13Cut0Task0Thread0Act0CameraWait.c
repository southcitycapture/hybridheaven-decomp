#include "common.h"

extern void demoCamSetNear(f32);
extern void D_8038C158(void);
extern void demoSoundPlay(s32);

s32 demo13Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        D_8038C158();
        demoSoundPlay(0x6B);
        demoSoundPlay(0x255);
        return 1;
    }
    return 0;
}
