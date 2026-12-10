#include "common.h"

s32 demoTalkUpdate(void);

s32 demo17Cut0Task7Thread0Act33Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x22;
    }
    return 0x21;
}
