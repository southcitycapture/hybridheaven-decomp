#include "context.h"
struct demo03Cut0Task0Thread0Act20_Struct {
    u8 pad[0xC];
    s32 unkC;
};
struct demo03Cut0Task0Thread0Act20_Struct *demoGetTask(s32 arg0);
s32 demoSyncDone(void);

typedef struct demo03Cut0Task0Thread0Act7_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo03Cut0Task0Thread0Act7_Struct;

s32 demo03Cut0Task0Thread0Act7(s32 arg0, s32 arg1) {
    if ((((demo03Cut0Task0Thread0Act7_Struct *)demoGetTask(7))->unkC < 7) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}
