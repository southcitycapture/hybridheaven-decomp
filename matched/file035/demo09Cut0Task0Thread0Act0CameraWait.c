#include "context.h"
extern void func_8038BE98(f32);
extern void func_8038D28C(s32);
extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
s32 demoTimeElapsed(u64 time);
s32 demoTimeElapsed(u64 time);

extern void func_8038BEC8(f32);
s32 demo09Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    func_8038BEC8(5.0f);
    if (demoTimeElapsed(0) != 0) {
        func_8038BE98((64.4f));
        demoCamSetEye((571.1f), 8.5f, 504.7f);
        D_8038BD88((372.4f), (14.2f), 502.6f);
        func_8038D28C(0x6F);
        return 1;
    }
    return 0;
}
