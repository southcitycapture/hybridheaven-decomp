#include "context.h"

s32 battleCmdCButtonLevelTest(u8 arg0) {
    if (*((u8 **)&D_802408A0)[arg0] == 0) {
        return 0;
    }
    return 1;
}
