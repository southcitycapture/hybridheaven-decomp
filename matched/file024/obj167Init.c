#include "context.h"

extern s32 titleFadeOutStart();
extern void obj167Main();

void obj167Init(s32 arg0, s32 arg1) {
    D_801CC8BC = gobjCreateChild(arg0, &D_80044090);
    titleFadeOutStart(0x64);
    gobjSetMidProc(arg0, &obj167Main);
}
