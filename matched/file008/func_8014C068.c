#include "common.h"
extern void *func_8014B7CC(u16 arg0);


s32 func_8014C068(u16 arg0) {
    u8 *temp_v0;

    temp_v0 = func_8014B7CC(arg0);
    if ((temp_v0 != NULL) && (*temp_v0 & 2)) {
        return 1;
    }
    return 0;
}
