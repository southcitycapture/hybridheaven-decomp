#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern void sndPlay2(s32);
extern s32 evtFlagTest(s32 arg0);
extern void obj136Fall();
void obj136WaitFlag1A7(void *arg0, void *arg1) {
    if (evtFlagTest(0x1A7) != 0) {
        sndPlay2(0x1A2);
        gobjSetMidProc((s32) arg0, obj136Fall);
        ((f32 *) arg0)[0x9C / 4] = 0.980000019f;
    }
}
