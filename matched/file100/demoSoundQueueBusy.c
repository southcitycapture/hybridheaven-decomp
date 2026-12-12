#include "common.h"

s32 sndQueueCount();

s32 demoSoundQueueBusy(s32 arg0) {
    s32 var_v1;

    if (sndQueueCount(0) != 0) {
        var_v1 = 1;
    } else {
        var_v1 = 0;
    }
    return var_v1;
}
