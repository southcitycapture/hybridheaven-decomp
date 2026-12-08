#include "common.h"
extern void *func_8014B7CC(u16 arg0);


s32 func_8014B3F0(u16 arg0) {
    void *temp_v0;

    temp_v0 = func_8014B7CC(arg0);
    if (temp_v0 != NULL) {
        return ((u8 *)temp_v0)[8];
    }
    return 0xFF00;
}
