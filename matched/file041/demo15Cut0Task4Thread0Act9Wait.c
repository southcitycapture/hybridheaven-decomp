#include "common.h"
extern s32 D_801E81C8;
extern s32 demoTimeElapsed(u64);
extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);

extern s32 func_801CE274(void);
extern s32 func_801CE284(void);

s32 demo15Cut0Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    switch (D_801E81C8) {
    case 0:
        if (func_801CE274() == 0) {
            func_801CC470(0, 0x03480049, 0, 0, 4.0f);
            D_801E81C8 = 1;
        }
        break;
    case 1:
        if (func_801CE284() != 0) {
            func_801CC4D8(0, 0x0348004A, 0, 0, 5.0f);
            D_801E81C8 = 2;
        }
        break;
    case 2:
        if (func_801CE274() == 0) {
            func_801CC470(0, 0x0348004A, 0, 0x100, 4.0f);
            return 11;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x81B320) != 0) {
            func_801CC4D8(0, 0x03480048, 0, 0, 5.0f);
            D_801E81C8 = 4;
        }
        break;
    case 4:
        if (func_801CE274() == 0) {
            func_801CC470(0, 0x03480048, 0, 0x100, 7.0f);
            return 10;
        }
        break;
    }
    return 9;
}
