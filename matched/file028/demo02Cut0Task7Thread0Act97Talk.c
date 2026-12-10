#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut0Task7Thread0Act97Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x62;
    }
    return 0x61;
}
