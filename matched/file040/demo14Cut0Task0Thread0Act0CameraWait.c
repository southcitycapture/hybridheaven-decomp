#include "context.h"
extern void func_8038D28C(s32 a0);
extern s32 demoTimeElapsed(u64 time);
extern s32 demoTimeElapsed(u64 time);

extern void func_8038BEC8(f32);
extern void D_8038C158(void);

s32 demo14Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    func_8038BEC8(5.0f);
    if (demoTimeElapsed(0) != 0) {
        func_8038D28C(0x83);
        D_8038C158();
        return 1;
    }
    return 0;
}
