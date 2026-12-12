#include "common.h"

extern void sndPlay(s32 arg0);
extern void evtFlagSet(s32 arg0);

void doorType86AfterOpen(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        evtFlagSet(0x287);
        sndPlay(0x649);
        sndPlay(0x6C0);
    }
}
