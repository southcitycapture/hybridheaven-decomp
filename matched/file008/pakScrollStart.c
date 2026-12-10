#include "context.h"

extern void pakScrollLeftDownStart(s32 arg0);
extern void pakScrollLeftUpStart(u8 *arg0);
extern void pakScrollRightDownStart(s32 arg0);
extern void pakScrollRightUpStart(u8 *arg0);
extern u8 gPakScrollMode;

void pakScrollStart(u8 arg0, u8 arg1, s32 arg2) {
    s32 temp;

    temp = (gPakScrollMode = arg0 * 2 + arg1);
    if (temp == 0) goto case0;
    if (temp == 1) goto case1;
    if (temp == 2) goto case2;
    if (temp != 3) goto end;
    goto case3;
case0:
    pakScrollLeftDownStart(arg2);
    goto end;
case1:
    pakScrollLeftUpStart((u8 *)arg2);
    goto end;
case2:
    pakScrollRightDownStart(arg2);
    goto end;
case3:
    pakScrollRightUpStart((u8 *)arg2);
end:
    ;
}
