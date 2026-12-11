#include "common.h"
extern s32 D_801E82F4;
extern s32 demoTimeElapsed(u64 time);
void demoSprite733Create(s32, f32, f32, f32, s32, s32, s32, f32, f32, s32, s32, s32, s32, s32, s32, s32);


s32 demo14Cut0Task3Thread7Act14Wait(s32 arg0, s32 arg1) {
    switch (D_801E82F4) {
    case 0:
        if (demoTimeElapsed(0x0234110B) != 0) {
            demoSprite733Create(1, 1.0f, 15.0f, -4.0f, 0x10E, 0, 0, 10.0f, 10.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
            D_801E82F4 = 1;
        }
        break;
    case 1:
        if (demoTimeElapsed(0x023D38C9) != 0) {
            demoSprite733Create(1, 19.0f, 31.0f, 15.0f, 0x10E, 0, 0, 10.0f, 10.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
            D_801E82F4 = 2;
        }
        break;
    case 2:
        if (demoTimeElapsed(0x0243534B) != 0) {
            demoSprite733Create(1, 19.0f, 44.0f, 15.0f, 0x10E, 0, 0, 10.0f, 10.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
            D_801E82F4 = 3;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x0244D9E9) != 0) {
            demoSprite733Create(1, -12.0f, 64.0f, -4.0f, 0x10E, 0, 0, 10.0f, 10.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
            D_801E82F4 = 4;
        }
        break;
    case 4:
        if (demoTimeElapsed(0x0247E72A) != 0) {
            demoSprite733Create(1, -36.0f, 76.0f, -34.0f, 0x10E, 0, 0, 5.0f, 5.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
            D_801E82F4 = 5;
        }
        break;
    case 5:
        if (demoTimeElapsed(0x024F884A) != 0) {
            demoSprite733Create(1, -12.0f, 125.0f, -4.0f, 0x10E, 0, 0, 10.0f, 10.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
            D_801E82F4 = 6;
        }
        break;
    case 6:
        if (demoTimeElapsed(0x0252958B) != 0) {
            demoSprite733Create(1, -12.0f, 129.0f, 16.0f, 0x10E, 0, 0, 10.0f, 10.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
            D_801E82F4 = 7;
        }
        break;
    case 7:
        if (demoTimeElapsed(0x0258B00C) != 0) {
            demoSprite733Create(1, 17.0f, 140.0f, 16.0f, 0x10E, 0, 0, 8.0f, 8.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
            D_801E82F4 = 8;
        }
        break;
    case 8:
        if (demoTimeElapsed(0x0261D7CB) != 0) {
            demoSprite733Create(1, -12.0f, 153.0f, -10.0f, 0x10E, 0, 0, 10.0f, 10.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
            D_801E82F4 = 9;
        }
        break;
    case 9:
        if (demoTimeElapsed(0x026978EB) != 0) {
            demoSprite733Create(1, -12.0f, 199.0f, 16.0f, 0x10E, 0, 0, 10.0f, 10.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x14);
            return 0xF;
        }
        break;
    }
    return 0xE;
}
