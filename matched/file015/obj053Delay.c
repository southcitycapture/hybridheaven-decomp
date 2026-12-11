#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void obj053PlayerAct4(void *, s32);

void obj053Delay(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((u16 *)arg0)[0x3C / 2];
    ((u16 *)arg0)[0x3C / 2] = temp_v0 + 1;
    if (temp_v0 == 0xA0) {
        ((u16 *)arg0)[0x3C / 2] = 0;
        gobjSetMidProc(arg0, obj053PlayerAct4);
    }
}
