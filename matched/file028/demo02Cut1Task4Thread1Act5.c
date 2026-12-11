#include "common.h"

s32 demo02Actor2FCopy2IsBlending();

s32 demo02Cut1Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demo02Actor2FCopy2IsBlending() == 0) {
        return 0x6;
    }
    return 0x5;
}
