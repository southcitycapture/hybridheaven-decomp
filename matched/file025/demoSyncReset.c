#include "context.h"

extern s32 gDemoSyncList[];

void demoSyncReset(void) {
    s32 i;

    gDemoSyncCount = 0;
    for (i = 0; i < 32; i++) {
        gDemoSyncList[i * 4] = -1;
        gDemoSyncList[i * 4 + 1] = -1;
        gDemoSyncList[i * 4 + 2] = -1;
        gDemoSyncList[i * 4 + 3] = 0;
    }
}
