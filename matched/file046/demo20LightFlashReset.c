#include "context.h"

extern void demoLightSetColor(s32, s32, s32, s32);
extern s32 D_801EA628;
extern s32 D_801EA62C;
extern s32 D_801EA630;

void demo20LightFlashReset(void) {
    demoLightSetColor(0, 0, 0, 0);
    demoLightSetColor(1, 0, 0, 0);
    D_801EA628 = 0;
    D_801EA62C = 0;
    D_801EA630 = 0;
}
