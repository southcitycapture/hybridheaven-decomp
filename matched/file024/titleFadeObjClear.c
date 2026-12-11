#include "context.h"


extern s32 titleDobjAddAlpha(s32, s8);
extern s32 gTitleFadeObj;

void titleFadeObjClear(struct titleFadeObjClear_Struct *arg0, s32 *arg1) {
    if (titleDobjAddAlpha(*arg1, arg0->unk90) != 0) {
        gTitleFadeState = 0;
        gTitleFadeObj = 0;
        gobjDestroy(arg0);
        return;
    }
    gTitleFadeState = 1;
}
