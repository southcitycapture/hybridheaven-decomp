#include "context.h"

typedef struct demo20Cut0Task4Thread0Act14_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task4Thread0Act14_Struct;

s32 demo20Cut0Task4Thread0Act14(s32 arg0, s32 arg1) {
    demo20Cut0Task4Thread0Act14_Struct *obj;

    obj = (demo20Cut0Task4Thread0Act14_Struct *) demoGetTask(7);
    if (obj->unkC < 0x3F || demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}
