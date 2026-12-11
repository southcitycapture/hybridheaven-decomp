#include "context.h"

extern u8 gTitleFadeState;
extern void obj167LoadMenu();

void obj167WaitFadeIn(s32 arg0, s32 arg1) {
    if (gTitleFadeState == 0) {
        gobjSetMidProc(arg0, obj167LoadMenu);
    }
}
