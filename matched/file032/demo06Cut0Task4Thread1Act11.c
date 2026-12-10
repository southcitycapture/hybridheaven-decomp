#include "context.h"

typedef struct demo06Cut0Task4Thread1Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo06Cut0Task4Thread1Act11_Struct;

extern s32 demoSyncDone();

s32 demo06Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    demo06Cut0Task4Thread1Act11_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 0xF || demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}
