#include "context.h"
extern s32 demoSyncDone(void);
typedef struct demo07Cut0Task0Thread0Act35_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo07Cut0Task0Thread0Act35_Struct;

s32 demo07Cut0Task0Thread0Act11(s32 arg0, s32 arg1) {
    struct demo07Cut0Task0Thread0Act35_Struct *obj;

    obj = demoGetTask(7);
    if (obj->unkC < 8 || demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}
