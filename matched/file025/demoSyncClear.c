#include "context.h"

extern void demoSyncReset(void);

s32 demoSyncClear(void) {
    demoSyncReset();
    return 1;
}
