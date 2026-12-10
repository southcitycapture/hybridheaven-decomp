#include "context.h"

s32 itemIsInstantInBattle(u8 arg0) {
    if ((arg0 >= 0x14) && (arg0 < 0x1E)) {
        return 1;
    }
    return 0;
}
