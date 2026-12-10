#include "context.h"

struct demo06Cut0Task4Thread2Act48_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task4Thread2Act48(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread2Act48_Struct *obj;

    obj = (struct demo06Cut0Task4Thread2Act48_Struct *) demoGetTask(7);
    if ((obj->unkC < 0xA6) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}
