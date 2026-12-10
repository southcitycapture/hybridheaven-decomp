#include "context.h"
struct demo02Cut0Task0Thread0Act7Camera_Struct *demoGetTask(s32);
s32 demoSyncDone(void);

typedef struct demo02Cut1Task4Thread1Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo02Cut1Task4Thread1Act12_Struct;


s32 demo02Cut1Task4Thread1Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}
