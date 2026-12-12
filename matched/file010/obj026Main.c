#include "common.h"
extern s32 evtFlagTest(s32);
extern void objSetSeg9FromKind(s32, s32, s32);

void obj026Main(s32 arg0, s32 arg1)
{
    s32 flags;

    flags = 0;
    if (evtFlagTest(5)) flags = 1;
    if (evtFlagTest(3)) flags |= 2;
    if (evtFlagTest(6)) flags |= 4;
    if (flags == 0) goto zero;
    if (flags == 1) goto one;
    if (flags == 3) goto three;
    if (flags != 7) goto other;
    goto seven;
zero:
    objSetSeg9FromKind(arg0, 0x78, 1);
    return;
one:
    objSetSeg9FromKind(arg0, 0x78, 0);
    return;
three:
    objSetSeg9FromKind(arg0, 0x78, 1);
    return;
seven:
    objSetSeg9FromKind(arg0, 0x78, 0);
    return;
other:
    objSetSeg9FromKind(arg0, 0x78, 0);
}
