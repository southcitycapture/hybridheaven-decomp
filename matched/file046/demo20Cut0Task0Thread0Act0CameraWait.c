#include "context.h"

extern void func_8038BEC8(f32 arg0);
s32 demo20Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    func_8038BEC8(5.0f);
    if (demoTimeElapsed(0xADF33F) != 0) {
        func_8038D28C(0x8B);
        func_8038BE98((6.926f));
        demoCamSetEye(0.0f, (-1.9f), 37.2f);
        D_8038BD88(0.0f, (-1.2f), 100.2f);
        D_8038C158();
        return 1;
    }
    func_8038BE98((33.3f));
    demoCamSetEye((8.7f), (8.6f), -290.2f);
    D_8038BD88(1.0f, (14.4f), -298.9f);
    return 0;
}
