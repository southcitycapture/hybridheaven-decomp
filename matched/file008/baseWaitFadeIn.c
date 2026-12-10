#include "common.h"


extern baseWaitFadeIn_Struct D_801BBBF0;

extern void gobjSetMidProc(s32, void *);
extern void baseMain();

void baseWaitFadeIn(s32 arg0, s32 arg1) {
    D_801BBBF0.unk17E = 7;
    if (D_801BBBF0.unk164 == 0) {
        D_801BBBF0.unk168 = 0;
        D_801BBBF0.unk17D = 0;
        gobjSetMidProc(arg0, baseMain);
    }
}
