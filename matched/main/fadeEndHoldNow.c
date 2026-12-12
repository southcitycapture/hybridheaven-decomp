#include "context.h"

void fadeEndHoldNow(void) {
    if ((gGameWork.unk15D & 0x70) == 0x80) {
        gGameWork.unk156 = 1;
        *(s16 *)&gGameWork.pad[0x154] = 1;
    }
}
