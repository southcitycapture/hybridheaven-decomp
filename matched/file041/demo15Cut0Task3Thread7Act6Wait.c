#include "common.h"
extern s32 D_801E8178;
extern s32 demoTimeElapsed(u64);

extern s32 demo15Sprite733LoopCreate(s32, f32, f32, f32, f32, f32, s32);

s32 demo15Cut0Task3Thread7Act6Wait(s32 arg0, s32 arg1) {
    switch (D_801E8178) {
    case 0:
        if (demoTimeElapsed(0x6ACFC0) != 0) {
            demo15Sprite733LoopCreate(1, 0.0f, -9.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 1:
        if (demoTimeElapsed(0x73F77F) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -50.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 2:
        if (demoTimeElapsed(0x7A1200) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -33.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x81B320) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -26.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 4:
        if (demoTimeElapsed(0x87CD9F) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -19.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 5:
        if (demoTimeElapsed(0x8DE820) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -15.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 += 1;
        }
        break;
    case 6:
        if (demoTimeElapsed(0x94029F) != 0) {
            demo15Sprite733LoopCreate(0, 0.0f, -10.0f, 0.0f, 13.0f, 13.0f, 0x28);
            D_801E8178 = 0;
            return 7;
        }
        break;
    }
    return 6;
}
