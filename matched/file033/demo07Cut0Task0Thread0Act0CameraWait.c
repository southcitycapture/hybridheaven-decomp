#include "context.h"
extern void func_8038BED4();
extern void func_8038D28C();
s32 demoTimeElapsed(u64 time);
extern void func_8038BEC8(f32);
extern void func_8038BE98(f32);
s32 demoTimeElapsed(u64 time);
s32 demo07Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    func_8038BEC8(5.0f);
    func_8038BE98((33.3f));
    if (demoTimeElapsed(0) != 0) {
        func_8038D28C(0x77);
        func_8038BED4();
        return 1;
    }
    return 0;
}
