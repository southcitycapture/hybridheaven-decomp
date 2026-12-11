#include "common.h"
extern s32 D_80207908;
extern s32 demoTimeElapsed(u64);
extern void demoLightSetColor(s32, s32, s32, s32);


extern s32 D_8020790C;
extern s32 D_80207910;
extern s8 D_80208E34;
extern s8 D_80208E35;
extern s8 D_80208E36;
extern u8 D_80208E37;
extern u8 D_80208E38;
extern u8 D_80208E39;

s32 demo02Cut5Task1Thread0Act4Wait(s32 arg0, s32 arg1)
{
    if (demoTimeElapsed(10800000)) {
        D_80208E34 = 4;
        D_80208E35 = 4;
        D_80208E36 = 4;
        D_8020790C = 1;
        D_80208E37 = 124;
        D_80208E38 = 124;
        D_80208E39 = 124;
        D_80207910 = 0;
        return 5;
    }
    switch ((u32)D_80207908) {
    case 0:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 3:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 6:
        demoLightSetColor(0, 0, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 9:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 0, 0, 0);
        break;
    case 12:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 15:
        demoLightSetColor(0, 0, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 18:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 21:
        demoLightSetColor(0, 0, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    case 24:
        demoLightSetColor(0, 255, 0, 0);
        demoLightSetColor(1, 0, 0, 0);
        break;
    case 27:
        demoLightSetColor(0, 0, 0, 0);
        demoLightSetColor(1, 229, 76, 0);
        break;
    default:
        break;
    }
    D_80207908++;
    D_80207908 = (u32)D_80207908 % 30U;
    return 4;
}
