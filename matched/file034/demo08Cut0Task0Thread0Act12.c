#include "context.h"

typedef struct demo08Cut0Task0Thread0Act12_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo08Cut0Task0Thread0Act12_Struct;

s32 demo08Cut0Task0Thread0Act12(s32 arg0, s32 arg1) {
    demo08Cut0Task0Thread0Act12_Struct *temp;

    temp = demoGetTask(7);
    if (temp->unkC < 0x23 || demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}
