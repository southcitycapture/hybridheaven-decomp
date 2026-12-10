#include "common.h"

extern s32 func_801BF628(s32, void *);

s32 demo02Cut5Task4Thread4Act0(s32 arg0, s32 arg1) {
    s32 buf[0x7E];

    func_801BF628(4, buf);
    if (buf[3] >= 2) {
        return 1;
    }
    return 0;
}
