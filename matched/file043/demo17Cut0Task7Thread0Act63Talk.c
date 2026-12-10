#include "common.h"

s32 demoTalkUpdate(void);

s32 demo17Cut0Task7Thread0Act63Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x40;
    }
    return 0x3F;
}
