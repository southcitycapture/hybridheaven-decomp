#include "context.h"
extern s32 gTitleLogoObj;
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));

extern s32 D_801CFD08;
extern s16 D_801CC8D0;
extern void titleDobjChainSetAlpha(s32, s32, s32);
extern s32 titleFadeInStart(s8 arg0);
extern void titleSkipMenuDraw();
extern void titleLogoPlace();

void titleSkipShow(s32 arg0, s32 arg1) {
    gobjSetMidProc(gTitleLogoObj, &titleLogoPlace);
    titleDobjChainSetAlpha(D_801CFD08, -1, 5);
    titleFadeInStart(-0x64);
    D_801CC8D0 = 0;
    gobjSetMidProc(arg0, &titleSkipMenuDraw);
}
