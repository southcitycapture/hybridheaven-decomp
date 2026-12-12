#include "common.h"

extern s8 D_80181C28[];
extern u8 gGameWork[];

void itemMenuApplyLightDir(void) {
    gGameWork[0xF2F] = -D_80181C28[0x10];
    gGameWork[0xF30] = D_80181C28[0x11];
    gGameWork[0xF31] = D_80181C28[0x12];
}
