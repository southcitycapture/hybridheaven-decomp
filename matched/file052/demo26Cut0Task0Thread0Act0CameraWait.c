#include "context.h"
extern void D_8038C158(void);
s32 demoTimeElapsed(u64 time);
extern s32 func_8038D28C(s32);

extern void func_8038BEC8(f32 f);

s32 demo26Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    func_8038BEC8(5.0f);
    if (demoTimeElapsed(0) != 0) {
        func_8038D28C(0x8D);
        func_8038D28C(0x500);
        D_8038C158();
        return 1;
    }
    return 0;
}
