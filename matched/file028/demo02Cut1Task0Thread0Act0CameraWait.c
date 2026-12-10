#include "context.h"

extern void func_8038D28C(s32 arg0);
extern void func_8038BED4(void);
extern void demoCamSetEye(f32, f32, f32);
extern void D_8038BD88(f32, f32, f32);
extern f32 D_80208868;
extern f32 D_8020886C;

s32 demo02Cut1Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        func_8038D28C(0x72);
        func_8038BED4();
        return 1;
    }
    demoCamSetEye(42.9000015f, 72.5f, 29.3f);
    D_8038BD88(1.0f, 8.39999962f, -4.0f);
    return 0;
}
