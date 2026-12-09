#include "context.h"
extern void osCreateMesgQueue(void *, void *, s32);
extern void osSetEventMesg(s32, void *, s32);
extern void osContInit(void *, u8 *, void *);
extern void joyResetRepeat(s32 arg0);
extern u8 gSiMesgQueue[];
extern u8 gJoyMesgBuf[];
extern OSContStatus gJoyContStatus[];
extern u8 D_800892B0[];

void joyInitControllers(void) {
    u8 sp40[0x18];
    s32 sp3C;
    s32 i;
    u8 sp37;
    u8 *p;

    osCreateMesgQueue(sp40, &sp3C, 1);
    osSetEventMesg(5, sp40, 1);
    osContInit(sp40, &sp37, gJoyContStatus);
    osCreateMesgQueue(gSiMesgQueue, gJoyMesgBuf, 1);
    osSetEventMesg(5, gSiMesgQueue, 0);
    p = D_800892B0;
    for (i = 0; i != 4; i++) {
        joyResetRepeat(i & 0xFF);
        if ((sp37 & (1 << i)) && !(gJoyContStatus[i].errno & 8)) {
            *(s16 *)(p + 0x1C4) = 1;
        } else {
            *(s16 *)(p + 0x1C4) = 0;
        }
        p += 0x20;
    }
}
