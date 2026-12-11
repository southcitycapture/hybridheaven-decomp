#include "context.h"

extern s32 demoLightSetCount(s32);
s32 demo04Cut1Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(2);
    demoLightSetColor(0, 0xCC, 0x7F, 0x33);
    demoLightSetDir(0, -0x69, -0x6F, 0xA);
    demoLightSetColor(1, 0x19, 0xB2, 0xE5);
    demoLightSetDir(1, 0x11, 0x29, -0x51);
    demoLightSetAmbient(0x4E, 0x60, 0x49);
    return 2;
}
