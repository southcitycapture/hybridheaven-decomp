#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern s32 demoTimeElapsed(u64);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamMoveStart(void);
s32 demo01Cut1Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x30D40) != 0) {
        demoCamMoveStart();
        return 1;
    }
    demoCamSetEye((-9.69999981f), (-41.5999985f), 30.3f);
    D_8038BD88(1.0f, 21.7000008f, -2.3f);
    return 0;
}
