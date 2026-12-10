#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut4Task7Thread0Act14Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xF;
    }
    return 0xE;
}
