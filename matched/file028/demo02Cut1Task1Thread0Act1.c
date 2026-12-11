#include "context.h"

s32 demo02Cut1Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0, 0xC8, 0xFF);
    demoLightSetDir(0, 0, 0, -0x64);
    demoLightSetAmbient(0x87, 0x63, 0x1C);
    return 2;
}
