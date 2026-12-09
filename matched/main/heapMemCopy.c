#include "context.h"

/* GGA: heapMemCopy */
void heapMemCopy(u8 *arg0, u8 *arg1, s32 arg2) {
    while (arg2--) {
        *arg0 = *arg1++;
        arg0++;
    }
}
