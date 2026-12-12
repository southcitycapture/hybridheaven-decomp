#include "context.h"
void *bootLogoBuildDisplayList(void *arg0, void *arg1);

extern void gobjReplace(s32, void *);
extern void gameSetFrameInterval(s32);
extern void bootLogoStepFirst(void);
extern void bootLogoStepSecond(void);
extern u8 D_80089474[];
extern u8 D_80164E30[];
extern u8 gBootLogoDone;
extern s32 gBootLogoFirstStep;
extern s32 gBootLogoInputDelay;
extern s32 gBootLogoSecondStep;
extern void *D_8038DDC4;

void bootLogoMain(s32 arg0, s32 arg1) {
    u16 buttons;

    buttons = 0;
    if (gBootLogoInputDelay == 0) {
        buttons = *(u16 *)(D_80089474 + 4);
    } else {
        gBootLogoInputDelay -= 1;
    }
    if (buttons & 0x1000) {
        if (gBootLogoFirstStep < 3) {
            gBootLogoFirstStep = 3;
            gBootLogoSecondStep = 2;
        } else if (gBootLogoSecondStep == 1) {
            gBootLogoSecondStep = 2;
        } else if (gBootLogoSecondStep == 2) {
            gBootLogoSecondStep = 3;
        }
    }
    bootLogoStepFirst();
    bootLogoStepSecond();
    bootLogoBuildDisplayList(NULL, D_8038DDC4);
    if (gBootLogoDone != 0) {
        gameSetFrameInterval(2);
        gobjReplace(arg0, D_80164E30);
    }
}
