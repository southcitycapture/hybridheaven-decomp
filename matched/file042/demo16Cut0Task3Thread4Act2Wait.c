#include "common.h"
extern s32 D_801E4E70;
extern s32 demoTimeElapsed(u64);

extern s32 demoSprite733Create(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16);

s32 demo16Cut0Task3Thread4Act2Wait(s32 arg0, s32 arg1)
{
    switch (D_801E4E70) {
    case 0:
        if (demoTimeElapsed(0x50DF20)) {
            demoSprite733Create(1, 432.0f, 44.0f, 0.0f, 0, 270, 0, 6.0f, 6.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 1;
        }
        break;
    case 1:
        if (demoTimeElapsed(0x53EC60)) {
            demoSprite733Create(1, 352.0f, 49.0f, 0.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 2;
        }
        break;
    case 2:
        if (demoTimeElapsed(0x588040)) {
            demoSprite733Create(1, 292.0f, 44.0f, 6.0f, 0, 270, 0, 6.0f, 6.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 3;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x5B8D80)) {
            demoSprite733Create(1, 252.0f, 49.0f, -9.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 4;
        }
        break;
    case 4:
        if (demoTimeElapsed(0x602160)) {
            demoSprite733Create(1, 244.0f, 49.0f, 0.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 5;
        }
        break;
    case 5:
        if (demoTimeElapsed(0x632EA0)) {
            demoSprite733Create(1, 234.0f, 44.0f, 0.0f, 0, 270, 0, 6.0f, 6.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 6;
        }
        break;
    case 6:
        if (demoTimeElapsed(0x67C280)) {
            demoSprite733Create(1, 218.0f, 49.0f, 7.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 7;
        }
        break;
    case 7:
        if (demoTimeElapsed(0x6ACFC0)) {
            demoSprite733Create(1, 200.0f, 49.0f, 0.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 8;
        }
        break;
    case 8:
        if (demoTimeElapsed(0x6F63A0)) {
            demoSprite733Create(1, 188.0f, 44.0f, 0.0f, 0, 270, 0, 6.0f, 6.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 9;
        }
        break;
    case 9:
        if (demoTimeElapsed(0x7270E0)) {
            demoSprite733Create(1, 176.0f, 44.0f, -4.0f, 0, 270, 0, 6.0f, 6.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 10;
        }
        break;
    case 10:
        if (demoTimeElapsed(0x7704C0)) {
            demoSprite733Create(1, 168.0f, 49.0f, -3.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            D_801E4E70 = 11;
        }
        break;
    case 11:
        if (demoTimeElapsed(0x7A1200)) {
            demoSprite733Create(1, 156.0f, 18.0f, -13.0f, 0, 270, 0, 7.0f, 7.0f, 255, 255, 112, 216, 32, 0, 20);
            return 3;
        }
        break;
    }
    return 2;
}
