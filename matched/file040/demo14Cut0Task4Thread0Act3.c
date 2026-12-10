#include "context.h"
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);
extern s32 func_801CE284(void);

s32 demo14Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        func_801CC4D8(0, 0x0348005E, 0, 0, 60.0f);
        return 4;
    }
    return 3;
}
