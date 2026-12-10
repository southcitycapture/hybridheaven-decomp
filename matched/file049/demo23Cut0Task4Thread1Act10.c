#include "context.h"
extern struct demo23Cut0Task4Thread0Act15_Struct *demoGetTask(s32);
extern s32 demoSyncDone();

typedef struct demo23Cut0Task4Thread1Act10_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo23Cut0Task4Thread1Act10_Struct;


s32 demo23Cut0Task4Thread1Act10(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0xA;
    }
    return 0xB;
}
