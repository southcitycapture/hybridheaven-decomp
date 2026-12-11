#include "context.h"

extern s32 __osSpDeviceBusy();
extern void __osSpSetStatus(s32);

void osSpTaskStartGo(s32 arg0) {
    if (__osSpDeviceBusy() != 0) {
        do {
        } while (__osSpDeviceBusy() != 0);
    }
    __osSpSetStatus(0x125);
}
