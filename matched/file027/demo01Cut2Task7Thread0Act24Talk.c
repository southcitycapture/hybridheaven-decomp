#include "common.h"

extern s32 demoTalkUpdate(void);

s32 demo01Cut2Task7Thread0Act24Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x19;
    }
    return 0x18;
}
