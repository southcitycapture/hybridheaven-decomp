#include "context.h"

s32 camGetEventId(void) {
    if (gGameWork.unk254 == 2 && gGameWork.unk255 == 8 && gGameWork.unk256 == 1) {
        return 0;
    }
    return gGameWork.unk256 + (gGameWork.unk254 * 0x2710) + (gGameWork.unk255 * 0x64);
}
