#include "context.h"


extern struct fadeEndHold_Struct D_801BBBF0;

void fadeEndHold(void) {
    if ((D_801BBBF0.unk15D & 0x70) == 0x80) {
        D_801BBBF0.unk156 = 1;
    }
}
