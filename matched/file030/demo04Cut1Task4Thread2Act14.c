#include "context.h"

typedef struct demo04Cut1Task4Thread2Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut1Task4Thread2Act14_Struct;

s32 demo04Cut1Task4Thread2Act14(s32 arg0, s32 arg1) {
    demo04Cut1Task4Thread2Act14_Struct *obj;

    obj = (demo04Cut1Task4Thread2Act14_Struct *) demoGetTask(7);
    if (obj->unkC < 0x18 || demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}
