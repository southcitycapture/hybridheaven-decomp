#include "common.h"
extern s32 gBootLogoFirstTimer;
extern s32 gBootLogoFirstStep;
extern s32 gBootLogoFirstVisible;
extern u8 D_8038DBC0;
extern s32 gBootLogoSecondStep;
extern s32 D_8038DBD8;


void bootLogoStepFirst(void) {

    switch (gBootLogoFirstStep) {
    case 0:
        gBootLogoFirstVisible = 1;
        D_8038DBC0 += 0xC;
        if (D_8038DBC0 >= 0xF1) {
            D_8038DBC0 = 0xFF;
            gBootLogoFirstStep++;
        }
        gBootLogoFirstTimer = 0;
        break;
    case 1:
        gBootLogoFirstVisible = 1;
        gBootLogoFirstTimer += 1;
        D_8038DBC0 = 0xFF;
        D_8038DBD8 = 1;
        if (gBootLogoFirstTimer >= 0xA9) {
            gBootLogoFirstStep++;
            gBootLogoFirstTimer = 0;
        }
        break;
    case 2:
        gBootLogoFirstVisible = 1;
        gBootLogoFirstTimer += 1;
        D_8038DBC0 -= 9;
        if (D_8038DBC0 < 0xA) {
            D_8038DBC0 = 0;
            gBootLogoFirstStep++;
            gBootLogoSecondStep = 1;
        }
        break;
    case 3:
        gBootLogoFirstVisible = 0;
        break;
    default:
        gBootLogoFirstVisible = 0;
        break;
    }
}
