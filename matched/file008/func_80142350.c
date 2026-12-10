#include "context.h"

extern s32 contPakProbe(u8);
extern void pakHeaderBuild(s32, s32);

u8 func_80142350(arg0, arg1)
    u8 arg0;
    s32 arg1;
{
    u8 r;
    s32 sp20;
    s32 v;

    v = contPakProbe(arg0);
    r = v;
    if (v == 0) {
        sp20 = func_8001F430(0x100);
        pakHeaderBuild(arg1, sp20);
        r = contPakWriteSave(arg0, 0, 0, 0x100, sp20);
        heapFree(sp20);
    }
    return r;
}
