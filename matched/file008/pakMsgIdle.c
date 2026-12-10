#include "context.h"

s32 func_800178E8();                                /* extern */

s32 pakMsgIdle(void) {
    if (func_800178E8() != 0) {
        return 1;
    }
    return 0;
}
