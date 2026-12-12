#include "common.h"

s32 msgChoiceMatches(void);

s32 demo22Cut0Task7Thread0Act17(s32 arg0, s32 arg1) {
    if (msgChoiceMatches() != 0) {
        return 0x10;
    }
    return 0x11;
}
