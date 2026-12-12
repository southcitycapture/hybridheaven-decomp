#include "common.h"
extern u8 gBootLogoDone;
extern s32 D_8038DBC4;
extern s32 gBootLogoSecondStep;
extern s32 gBootLogoSecondVisible;
extern u8 gBootLogoSecondAlpha;
extern s32 D_8038DBD8;
extern void sndPlay2(s32);


void bootLogoStepSecond(void) {
    switch (gBootLogoSecondStep) {
    case 0:
        gBootLogoSecondVisible = 0;
        return;
    case 1:
        gBootLogoSecondVisible = 1;
        gBootLogoSecondAlpha += 3;
        if (gBootLogoSecondAlpha >= 0xF1) {
            gBootLogoSecondAlpha = 0xFF;
            gBootLogoSecondStep += 1;
        }
        D_8038DBC4 = 0;
        return;
    case 2:
        gBootLogoSecondVisible = 1;
        gBootLogoSecondAlpha = 0xFF;
        D_8038DBC4 += 1;
        D_8038DBD8 = 0;
        if (D_8038DBC4 >= 0x61) {
            gBootLogoSecondStep += 1;
            return;
        }
    default:
        return;
    case 3:
        gBootLogoSecondVisible = 1;
        gBootLogoSecondAlpha -= 0xC;
        if (gBootLogoSecondAlpha < 0xA) {
            gBootLogoSecondAlpha = 0;
            gBootLogoSecondStep += 1;
        }
        D_8038DBC4 = 0;
        return;
    case 4:
        gBootLogoDone = 1;
        sndPlay2(1);
        break;
    }
}
