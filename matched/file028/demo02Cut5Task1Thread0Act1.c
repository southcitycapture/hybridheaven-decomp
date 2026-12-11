#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);

s32 demo02Cut5Task1Thread0Act1(s32 arg0, s32 arg1) {
    demoLightSetCount(1);
    demoLightSetColor(0, 0, 0, 0);
    demoLightSetDir(0, 0, 0, 0);
    demoLightSetAmbient(0x87, 0x63, 0x1C);
    return 2;
}
