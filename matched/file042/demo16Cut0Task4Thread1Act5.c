#include "common.h"

s32 func_801CEDD4(void);
extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 demo16Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (func_801CEDD4() == 0) {
        func_801CC470(1, 0x02A80035, 0, 0, 3.0f);
        return 6;
    }
    return 5;
}
