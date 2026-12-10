#include "common.h"

typedef struct demo07Cut1Task0Thread0Act70_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut1Task0Thread0Act70_Struct;

extern demo07Cut1Task0Thread0Act70_Struct *demoGetTask(s32 arg0);
extern s32 demoSyncDone(void);

s32 demo07Cut1Task0Thread0Act70(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xB1) || (demoSyncDone() == 0)) {
        return 0x46;
    }
    return 0x47;
}
