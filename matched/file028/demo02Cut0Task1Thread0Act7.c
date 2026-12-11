#include "common.h"

extern void demoLightSetColor();
extern void demoLightSetDir();

s32 demo02Cut0Task1Thread0Act7(s32 arg0, s32 arg1) {
    demoLightSetColor(0, 0, 0xC8, 0xFF);
    demoLightSetDir(0, 0, 0x64, 0);
    return 8;
}
