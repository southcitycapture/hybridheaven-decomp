#include "context.h"

extern void demoSoundPlay(s32 arg0);
extern void demoCamMoveStart(void);
extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
extern f32 D_80208868;
extern f32 D_8020886C;

s32 demo02Cut1Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoSoundPlay(0x72);
        demoCamMoveStart();
        return 1;
    }
    demoCamSetEye(42.9000015f, 72.5f, 29.3f);
    D_8038BD88(1.0f, 8.39999962f, -4.0f);
    return 0;
}
