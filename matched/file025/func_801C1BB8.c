#include "context.h"

extern s32 gDemoSyncCount;

s32 func_801C1BB8(void) {

    return (gDemoSyncCount != 0) ? 1 : 0;
}
