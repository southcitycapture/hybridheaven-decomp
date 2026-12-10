#include "context.h"
struct demo03Cut0Task0Thread0Act20_Struct *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

typedef struct demo03Cut0Task4Thread1Act11_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo03Cut0Task4Thread1Act11_Struct;


s32 demo03Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}
