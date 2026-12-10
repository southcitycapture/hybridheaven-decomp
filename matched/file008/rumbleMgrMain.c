#include "context.h"

void rumbleMgrMain(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 2; i = (i + 1) & 0xFF) {
        rumbleUpdatePort(i);
    }
}
