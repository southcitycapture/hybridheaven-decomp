#include "context.h"
struct demo12Cut0Task4Thread0Act24_Struct {
    u8 pad[0xC];
    s32 unkC;
};
extern struct demo12Cut0Task4Thread0Act24_Struct *demoGetTask(s32 a0);
extern s32 demoSyncDone(void);

s32 demo12Cut0Task0Thread0Act11(s32 arg0, s32 arg1) {
    if ((((s32 *)demoGetTask(7))[3] < 4) || (demoSyncDone() == 0)) {
        return 11;
    }
    return 12;
}
