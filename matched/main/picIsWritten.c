#include "common.h"

/* GGA: picIsWritten */
s32 picIsWritten(s32 arg0, s32 arg1) {
    return (*(u8 *)(arg0 + (arg1 >> 3)) & (1 << (arg1 & 7))) ? 1 : 0;
}
