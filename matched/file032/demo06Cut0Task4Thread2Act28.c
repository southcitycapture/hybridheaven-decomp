#include "context.h"

struct demo06Cut0Task4Thread2Act28_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act28(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread2Act28_Struct *obj;

    obj = (struct demo06Cut0Task4Thread2Act28_Struct *)demoGetTask(7);
    if (obj->unkC < 0x66 || demoSyncDone() == 0) {
        return 0x1C;
    }
    return 0x1D;
}
