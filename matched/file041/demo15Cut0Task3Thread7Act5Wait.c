#include "common.h"
extern s32 D_801E8178;
extern s32 demoTimeElapsed(u64);
extern s32 demo15Sprite733LoopCreate(s32, f32, f32, f32, f32, f32, s32);

extern s32 D_801E8178__demo15Cut0Task3Thread7Act5Wait_w;

s32 demo15Cut0Task3Thread7Act5Wait(arg0, arg1)
s32 arg0;
s32 arg1;
{
    s32 result;
    switch (D_801E8178) {
    case 0:
        if (demoTimeElapsed(0) != 0) {
            demo15Sprite733LoopCreate(1, 0, -9.0f, 0, 13.0f, 13.0f, 0x28);
            D_801E8178__demo15Cut0Task3Thread7Act5Wait_w = D_801E8178 + 1;
        }
        break;
    case 1:
        if (demoTimeElapsed(0xDBB9F) != 0) {
            demo15Sprite733LoopCreate(0, 0, -60.0f, 0, 13.0f, 13.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 2:
        if (demoTimeElapsed(0x155CBF) != 0) {
            demo15Sprite733LoopCreate(0, 0, -40.0f, 0, 13.0f, 13.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x1B773F) != 0) {
            demo15Sprite733LoopCreate(0, 0, -20.0f, 0, 13.0f, 13.0f, 0x28);
            do {
                result = (s32)&D_801E8178;
                (*(s32 *)result)++;
            } while (0);
        }
        break;
    case 4:
        if (demoTimeElapsed(0x2191C0) != 0) {
            demo15Sprite733LoopCreate(0, 0, -16.0f, 0, 13.0f, 13.0f, 0x28);
            do {
                result = (s32)&D_801E8178;
                (*(s32 *)result)++;
            } while (0);
        }
        break;
    case 5:
        if (demoTimeElapsed(0x27AC3F) != 0) {
            demo15Sprite733LoopCreate(0, 0, -15.0f, 0, 13.0f, 13.0f, 0x28);
            D_801E8178 = 0;
            return 6;
        }
        break;
    }
    result = 5;
    return result;
}
