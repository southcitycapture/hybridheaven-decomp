#include "context.h"

extern s32 func_8038D28C(s32 arg0);

s32 demo00Cut1Task8Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A120) != 0) {
        func_8038D28C(0x1CA);
        return 1;
    }
    return 0;
}
