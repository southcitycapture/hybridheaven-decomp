#include "common.h"

s32 demoActor30AlphaFadeDone(void);

s32 demo02Cut0Task4Thread5Act8(s32 arg0, s32 arg1) {
    if (demoActor30AlphaFadeDone() != 0) {
        return 0x9;
    }
    return 0x8;
}
