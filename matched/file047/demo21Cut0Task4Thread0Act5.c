#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern s32 func_801CE274(void);

s32 demo21Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (func_801CE274() == 0) {
        func_801CC470(0, 0x03480051, 0, 0, 8.0f);
        return 6;
    }
    return 5;
}
