#include "context.h"
void D_8038BD88(f32, f32, f32);
extern f64 func_80034C24();
u64 demoTimeGetMicros();                                /* extern */
s32 demoTimeElapsed(u64 time);
void demoCamSetEye(f32, f32, f32);

extern f32 D_801FC740;
extern f32 D_801FC744;
extern f32 D_801FC748;
extern f32 D_801FC74C;

s32 demo00Cut2Task0Thread0Act28CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06FFA2DA) != 0) {
        return 0x1D;
    }
    func_80034C24(demoTimeGetMicros());
    demoCamSetEye((-185.699997f), (-15.3999996f), -57.7f);
    D_8038BD88((-222.399994f), (-1.29999995f), -50.4f);
    return 0x1C;
}
