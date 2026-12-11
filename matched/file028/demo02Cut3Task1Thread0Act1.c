#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient();

s32 demo02Cut3Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
    demoLightSetDir(0, -0x7B, -0x20, 0);
    demoLightSetAmbient(0x87, 0x63, 0x1C);
    return 2;
}
