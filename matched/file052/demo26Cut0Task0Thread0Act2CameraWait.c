#include "context.h"

extern void D_8038C158(void);
extern void func_8038BE98(f32 f);
extern void demoCamSetEye(f32 f0, f32 f1, f32 a2);
extern void D_8038BD88(f32 f0, f32 f1, f32 a2);
extern f32 D_801E5954;
extern f32 D_801E5958;
extern f32 D_801E595C;
extern f32 D_801E5960;
extern f32 D_801E5964;

s32 demo26Cut0Task0Thread0Act2CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9D2A60) != 0) {
        D_8038C158();
        return 3;
    }
    if (demoTimeElapsed(0x7EA5E0) != 0) {
        func_8038BE98(33.2999992f);
        demoCamSetEye((-91.1999969f), 79.5999985f, -74.1f);
        D_8038BD88(23.6000004f, (-9.30000019f), 18.7f);
    }
    return 2;
}
