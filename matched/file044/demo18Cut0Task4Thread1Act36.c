#include "common.h"

extern s32 func_801CEDD4(void);
extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 demo18Cut0Task4Thread1Act36(s32 arg0, s32 arg1) {
    if (func_801CEDD4() == 0) {
        func_801CC470(1, 0x02A80054, 0, 0x100, 7.0f);
        return 0x25;
    }
    return 0x24;
}
