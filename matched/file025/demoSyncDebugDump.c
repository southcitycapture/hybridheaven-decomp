#include "context.h"
void demoSyncDebugDump(void) {
    s32 i = 0;
    s32 *p;
    do {
        i++;
        p = &gDemoSyncList[i * 16];
    } while ((u32)&gDemoStep != (u32)p);
}
