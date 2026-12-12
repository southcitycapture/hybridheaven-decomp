#include "context.h"

extern void evtFlagSet(s32);
extern void evtFlagClear(s32);

void evtFlagWriteBits5(u16 arg0, u8 arg1) {
    u8 i;

    arg0++;
    for (i = 0; i < 5; ) {
        if (arg1 & 1) {
            evtFlagSet(arg0);
        } else {
            evtFlagClear(arg0);
        }
        i++;
        arg1 = (s32)arg1 >> 1;
        arg0++;
    }
}
