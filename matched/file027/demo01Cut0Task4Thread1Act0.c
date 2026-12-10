#include "common.h"

extern s32 func_801BF628(s32, void *);
extern s32 D_801F3E38;

s32 demo01Cut0Task4Thread1Act0(s32 arg0, s32 arg1) {
    u8 sp18[0x1F8];

    func_801BF628(4, sp18);
    if (*(s32 *)&sp18[0xC] >= 2) {
        D_801F3E38 = 0;
        return 1;
    }
    return 0;
}
