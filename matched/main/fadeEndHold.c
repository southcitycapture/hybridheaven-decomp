#include "context.h"


extern struct fadeEndHold_Struct gGameWork;

void fadeEndHold(void) {
    if ((gGameWork.unk15D & 0x70) == 0x80) {
        gGameWork.unk156 = 1;
    }
}
