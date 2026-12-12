#include "context.h"

extern s32 demoLightSetCount(s32);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);

void demo09LightsStep(void) {
    if (D_801E8414 != 0) {
        demoLightSetCount(5);
        demoLightSetColor(0, 0xFF, 0xFF, 0);
        if (D_801E8418 != 0) {
            demoLightSetDir(0, *((s8 *)&D_801E841C + 3), 0, 0);
            D_801E841C = D_801E841C + 4;
            if (D_801E841C >= 0x71) {
                D_801E841C = 0x10;
            }
        } else {
            demoLightSetDir(0, 0x71, 0, 0);
        }
        demoLightSetColor(1, 0x25, 0x18, 0xDE);
        demoLightSetDir(1, 6, 0x7D, 0);
        if (D_801E8420 != 0) {
            if (D_801E8428++ >= 0xB) {
                D_801E8428 = 0;
                D_801E8424 ^= 1;
            }
            if (D_801E8424 != 0) {
                demoLightSetColor(2, 2, 0xF8, 0xF9);
            } else {
                demoLightSetColor(2, 0, 0, 0);
            }
            demoLightSetDir(2, -0x79, 6, 1);
        } else {
            demoLightSetColor(2, 0, 0, 0);
        }
        demoLightSetColor(3, 0xFF, 0xB2, 0x4D);
        demoLightSetDir(3, 0x5C, 2, 0x3D);
        demoLightSetColor(4, 0x1A, 0xCC, 0xFF);
        demoLightSetDir(4, -0x37, 4, -0x14);
        demoLightSetAmbient(0x47, 0x29, 0x19);
        return;
    }
    demoLightSetCount(1);
    demoLightSetColor(0, 0xFF, 0xFF, 0xFF);
    demoLightSetDir(0, 0, 0, -0x64);
    demoLightSetAmbient(0xFF, 0xFF, 0xFF);
}
