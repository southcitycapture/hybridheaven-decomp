#include "context.h"

void doorType16Idle(void *arg0, s32 arg1) {
    objSetSeg9FromKind(arg0, 0x78, 1);
}
