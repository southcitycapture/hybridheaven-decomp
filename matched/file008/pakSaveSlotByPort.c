#include "context.h"
u8 pakSaveSlot(u8 arg0, u8 arg1);

s32 pakSaveSlotByPort(arg0, arg1)
u8 arg0;
u8 arg1;
{
    if (arg0 == 1) goto l1;
    if (arg0 != 2) goto l3;
    goto l2;
l1:
    return pakSaveSlot(0, arg1);
l2:
    return pakSaveSlot(1, arg1);
l3:
    return 0;
}
