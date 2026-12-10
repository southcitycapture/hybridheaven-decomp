#include "common.h"

extern u64 func_801C0C08(void);
extern u64 gDemoStartTime;

u64 func_801C0AE4(void) {
    u64 temp;

    temp = func_801C0C08() - gDemoStartTime;
    return temp;
}
