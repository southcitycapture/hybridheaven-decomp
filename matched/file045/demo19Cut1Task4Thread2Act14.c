#include "context.h"

typedef struct demo19Cut1Task4Thread2Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo19Cut1Task4Thread2Act14_Struct;

void *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

s32 demo19Cut1Task4Thread2Act14(s32 arg0, s32 arg1) {
    demo19Cut1Task4Thread2Act14_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0x1E || demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}
