#include "context.h"
extern void gobjSetMidProc(s32, void *);
void obj036SkipWaitFade(s32 arg0, s32 arg1);

extern s16 D_80089354;
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

void obj036SkipFadeOut(s32 arg0, s32 arg1) {
    D_80089354 = 0;
    D_8038C97C(arg0, 0, 0, 0, 0xF, 0, 1);
    gobjSetMidProc(arg0, obj036SkipWaitFade);
}
