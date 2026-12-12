#include "context.h"

s32 roomBroadcastSignal(u16 arg0) {
    if ((gGameWork.unk182 != 0) || (gGameWork.unk187 != 0)) {
        return 0;
    }
    gGameWork.unk187 = 1;
    gGameWork.unk186 = 1;
    gGameWork.unk184 = arg0;
    return 1;
}
