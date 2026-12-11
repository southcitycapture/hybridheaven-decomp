#include "context.h"

extern s32 gDemoSyncCount;

s32 demoSyncIsSet(void) {

    return (gDemoSyncCount != 0) ? 1 : 0;
}
