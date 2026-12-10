#include "common.h"

s32 demoTalkUpdate(void);

s32 demo19Cut1Task7Thread0Act27Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1C;
    }
    return 0x1B;
}
