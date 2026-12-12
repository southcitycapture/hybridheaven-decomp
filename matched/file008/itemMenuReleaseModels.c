#include "context.h"

extern void itemMenuSetLoaded(s32 arg0);

s32 itemMenuReleaseModels(void) {
    u8 sum;
    u8 sp26;

    sp26 = 0xB;
    sum = fileRelease(0x114);
    sum += fileRelease(0x115);
    sum += fileRelease(0x116);
    sum += fileRelease(0x117);
    sum += fileRelease(0x118);
    sum += fileRelease(0x119);
    sum += fileRelease(0x11A);
    sum += fileRelease(0x11B);
    sum += fileRelease(0x11C);
    sum += fileRelease(0x11D);
    sum += fileRelease(0x121);
    if (battleIsActive() != 1) {
        sum += fileRelease(0x11E);
        sum += fileRelease(0x11F);
        sum += fileRelease(0x120);
        sp26 = 0xE;
    }
    itemMenuSetLoaded(0);
    if (sum == sp26) {
        return 1;
    }
    return 0;
}
