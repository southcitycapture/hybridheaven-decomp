#include "context.h"

u64 func_80031190();                                /* extern */
extern u64 gDemoPausedTicks;

u64 demoClockNow(void) {
    u64 temp_ret;

    temp_ret = func_80031190();
    return temp_ret - gDemoPausedTicks;
}
