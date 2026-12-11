#include "context.h"

extern void demo14Sprite733LoopCreate(u8 *, f32, f32, f32, f32, f32, f32, f32, f32, s32);
extern u8 D_801E8910[];
extern u8 D_801E8914[];
extern u8 D_801E8918[];
extern u8 D_801E891C[];

s32 demo14Cut0Task3Thread7Act3Wait(s32 arg0, s32 arg1) {
    switch (D_801E82F4) {
    default:
        return 3;
    case 0:
        if (demoTimeElapsed(0x5B0B4A) != 0) {
            demo14Sprite733LoopCreate(D_801E8910, 1.0f, 90.0f, -55.0f, 19.0f, 12.0f, 4.0f, 5.0f, 5.0f, 0);
            D_801E82F4 = 1;
        }
        break;
    case 1:
        if (demoTimeElapsed(0x5C91EA) != 0) {
            demo14Sprite733LoopCreate(D_801E8914, 29.0f, 73.0f, -55.0f, 0.0f, 13.0f, 0.0f, 5.0f, 5.0f, 0);
            D_801E82F4 = 2;
        }
        break;
    case 2:
        if (demoTimeElapsed(0x5F9F2A) != 0) {
            demo14Sprite733LoopCreate(D_801E8918, -43.0f, 32.0f, -55.0f, 0.0f, 13.0f, 0.0f, 5.0f, 5.0f, 0);
            D_801E82F4 = 3;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x6125CA) != 0) {
            demo14Sprite733LoopCreate(D_801E891C, -54.0f, 45.0f, -57.0f, 0.0f, 13.0f, 0.0f, 5.0f, 5.0f, 0);
            return 4;
        }
        break;
    }
    return 3;
}
