#include "context.h"
extern void dobjArraySetVisible(s32 a, s32 b, s32 c, u8 d);
extern u8 B_801BEC68[];

void battleGaugeSetBarsVisible(s32 arg0, u8 arg1)
{
    dobjArraySetVisible(arg0, B_801BEC68[5], 2, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[1], 2, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0x1A], 4, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0x1C], 4, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0x12], 2, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0xE], 2, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0x1B], 4, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0x1D], 4, arg1);
}
