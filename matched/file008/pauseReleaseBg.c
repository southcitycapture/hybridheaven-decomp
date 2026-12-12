#include "common.h"

extern s32 fileRelease(s32);

s32 pauseReleaseBg(void) {
    if (fileRelease(0x113) != 0) {
        return 1;
    }
    return 0;
}
