#include "context.h"

s32 demo01Cut1Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0x66, 0xE5, 0xFF);
    demoLightSetDir(0, 7, -7, -0x4D);
    demoLightSetColor(1, 0x66, 0xE5, 0xFF);
    demoLightSetDir(1, -7, -7, -0x4D);
    demoLightSetAmbient(0x3C, 0x3C, 0x3C);
    return 2;
}
