#include "context.h"

s32 __osSiDeviceBusy();                                /* extern */

s32 __osSiRawWriteIo(s32 arg0, s32 arg1) {
    if (__osSiDeviceBusy() != 0) {
        return -1;
    }
    *(s32 *) (arg0 | 0xA0000000) = arg1;
    return 0;
}
