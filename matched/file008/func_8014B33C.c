#include "common.h"
extern void *func_8014B7CC(u16 arg0);


s32 func_8014B33C(u16 arg0) {
    u8 *temp_v0;

    temp_v0 = func_8014B7CC(arg0);
    if (temp_v0 != NULL) {
        return *temp_v0;
    }
    return 0xFF00;
}
