#include "context.h"

extern void evtFlagClear(s32);
void doorType86Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] != 1) {
        evtFlagClear(0x287);
    }
}
