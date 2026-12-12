#include "context.h"
extern void *gDemoTask4Obj;
extern s32 demoTimeElapsed(u64);

extern s32 D_801E625C;

s32 demo03Cut0Task4Thread0Act22Wait(s32 arg0, s32 arg1) {
    ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->y = 0.0f;
    if (demoTimeElapsed(0x4C4B40) != 0) {
        D_801E625C = 0;
        return 0x17;
    }
    return 0x16;
}
