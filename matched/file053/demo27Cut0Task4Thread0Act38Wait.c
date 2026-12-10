#include "common.h"

extern s32 func_801CC4D8(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread0Act38Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        func_801CC4D8(0, 0x01B8001B, 0, 0, 5.0f);
        return 0x27;
    }
    return 0x26;
}
