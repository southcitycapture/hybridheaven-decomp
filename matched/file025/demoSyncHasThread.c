#include "context.h"

typedef struct demoSyncHasThread_Struct {
    s32 a;
    s32 b;
    u8 pad[8];
} demoSyncHasThread_Struct;

s32 demoSyncHasThread(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (arg0 == ((demoSyncHasThread_Struct *)gDemoSyncList)[i].a && arg1 == ((demoSyncHasThread_Struct *)gDemoSyncList)[i].b) {
            return 1;
        }
    }
    return 0;
}
