#include "common.h"
extern s32 D_801E8178;
extern s32 demoTimeElapsed(u64);
extern s32 demo15Sprite733LoopCreate(s32, f32, f32, f32, f32, f32, s32);


/* statement macro: show the caption, then the caller advances the step */
#define E5610_CAPTION(a, x, y, z, w, h, t) do { demo15Sprite733LoopCreate(a, x, y, z, w, h, t); } while (0)

s32 demo15Cut0Task3Thread7Act7Wait(s32 arg0, s32 arg1) {
    switch (D_801E8178) {
    case 0:
        if (demoTimeElapsed(0x989680) != 0) {
            E5610_CAPTION(1, -28.0f, -26.0f, 27.0f, 8.0f, 8.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 1:
        if (demoTimeElapsed(0x9EB0FF) != 0) {
            E5610_CAPTION(0, -33.0f, -24.0f, 34.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 2:
        if (demoTimeElapsed(0xA037A0) != 0) {
            E5610_CAPTION(0, -30.0f, -17.0f, 32.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 3:
        if (demoTimeElapsed(0xA1BE40) != 0) {
            E5610_CAPTION(0, -29.0f, -12.0f, 29.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 4:
        if (demoTimeElapsed(0xA7D8C0) != 0) {
            E5610_CAPTION(0, -31.0f, -18.0f, 19.0f, 7.0f, 7.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 5:
        if (demoTimeElapsed(0xAF79E0) != 0) {
            E5610_CAPTION(0, -32.0f, -23.0f, 34.0f, 8.0f, 8.0f, 0x28);
            D_801E8178++;
        }
        break;
    case 6:
        if (demoTimeElapsed(0xBBAEE0) != 0) {
            E5610_CAPTION(0, -31.0f, -17.0f, 33.0f, 7.0f, 7.0f, 0x28);
            return 8;
        }
        break;
    }
    return 7;
}
