#include "context.h"

s32 demo01Cut3Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0x66, 0xE5, 0xFF);
    demoLightSetDir(0, 7, -7, -0x5A);
    demoLightSetColor(1, 0x66, 0xE5, 0xFF);
    demoLightSetDir(1, -7, -7, -0x5A);
    demoLightSetAmbient(0x46, 0x46, 0x46);
    return 2;
}
