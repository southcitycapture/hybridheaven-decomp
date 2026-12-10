#include "context.h"
typedef struct demo17Cut0Task4Thread1Act22_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo17Cut0Task4Thread1Act22_Struct;

s32 demo17Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    demo17Cut0Task4Thread1Act22_Struct *p;

    p = demoGetTask(7);
    if ((p->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}
