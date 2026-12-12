#include "common.h"


extern baseWaitFadeIn_Struct gGameWork;

extern void gobjSetMidProc(s32, void *);
extern void baseMain();

void baseWaitFadeIn(s32 arg0, s32 arg1) {
    gGameWork.unk17E = 7;
    if (gGameWork.unk164 == 0) {
        gGameWork.unk168 = 0;
        gGameWork.unk17D = 0;
        gobjSetMidProc(arg0, baseMain);
    }
}
