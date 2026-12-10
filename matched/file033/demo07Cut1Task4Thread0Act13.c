#include "common.h"

extern void *demoGetTask(s32);
extern s32 demoSyncDone(void);

typedef struct demo07Cut1Task4Thread0Act13_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task4Thread0Act13_Struct;

s32 demo07Cut1Task4Thread0Act13(s32 arg0, s32 arg1) {
    if ((((demo07Cut1Task4Thread0Act13_Struct *)demoGetTask(7))->unkC < 0x25) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    return 0xE;
}
