#include "common.h"

extern s32 demoCopyTask(s32, void *);

s32 demo13Cut0Task3Thread10Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    demoCopyTask(3, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}
