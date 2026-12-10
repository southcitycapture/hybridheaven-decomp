#include "common.h"

extern void func_8038BEC8(f32);
extern void func_8038BE98(f32);
extern void func_8038BED4();
extern f32 D_801F4848;

s32 demo07Cut1Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    func_8038BEC8(5.0f);
    func_8038BE98((33.29999923706055f));
    if (demoTimeElapsed(0) != 0) {
        func_8038BED4();
        return 1;
    }
    return 0;
}
