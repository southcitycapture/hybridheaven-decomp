#include "context.h"
u8 pakLoadSlot(u8 arg0, u8 arg1);

s32 pakLoadSlotByPort(arg0, arg1)
u8 arg0;
u8 arg1;
{
    if (arg0 == 1) goto l1;
    if (arg0 != 2) goto l3;
    goto l2;
l1:
    return pakLoadSlot(0, arg1);
l2:
    return pakLoadSlot(1, arg1);
l3:
    return 0;
}
