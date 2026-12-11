#include "common.h"

s32 demoActor11CAlphaFadeDone(void);

s32 demo02Cut3Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor11CAlphaFadeDone() != 0) {
        return 0x6;
    }
    return 0x5;
}
