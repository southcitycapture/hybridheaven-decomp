#include "context.h"
extern struct demo27Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

typedef struct demo27Cut0Task4Thread0Act29_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo27Cut0Task4Thread0Act29_Struct;


s32 demo27Cut0Task4Thread0Act29(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xC) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}
