#include "common.h"
extern void *func_8014B7CC(u16 arg0);


s32 func_8014B2CC(u16 arg0) {
    u8 *entry;

    entry = func_8014B7CC(arg0);
    if (entry != NULL) {
        return entry[1];
    }
    return 0xFF00;
}
