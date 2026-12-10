#include "common.h"



extern void joyUpdateRepeat();
extern void osRecvMesg(void *, s32, s32);
extern void osContStartReadData(void *);
extern void osContGetReadData(void *);
extern u8 demoGetMode(void);
extern s32 demoGetRecordFlag();
extern void demoJoyReadPad(Joy *);
extern void demoJoyRecordFrame();
extern u8 gSiMesgQueue[];
extern OSContPad gJoyContPads[];
extern u8 D_8005CE68[];
extern Joy D_80089474[];
extern u8 D_801BBBF0[];

void joyReadControllers(void) {
    Joy *o;
    OSContPad *i;
    u16 v;
    s32 s;
    s32 n;

    osContStartReadData(gSiMesgQueue);
    osRecvMesg(gSiMesgQueue, 0, 1);
    osContGetReadData(gSiMesgQueue + 0x30);
    o = D_80089474;
    for (n = 0; n < 4; n++, o++) {
        i = &gJoyContPads[n];
        v = i->button;
        o->pressed = (o->held ^ v) & v;
        o->held = v;
        o->stickX = i->stick_x;
        o->stickY = i->stick_y;
        if (i == gJoyContPads && demoGetMode() == 2) if (*(u16 *)(D_801BBBF0 + 0x2C) == 5) {
            if (demoGetRecordFlag() == 0) {
                demoJoyReadPad(o);
                s = o->pressed;
                if (s & 0x4000) {
                    v = 1;
                }
            } else {
                demoJoyRecordFrame();
            }
        }
        s = o->stickX;
        v = 0;
        if (s < -0x28) v = 0x200;
        if (s >= 0x29) v |= 0x100;
        s = o->stickY;
        if (s >= 0x29) v |= 0x800;
        if (s < -0x28) v |= 0x400;
        o->stickPressed = (o->stickHeld ^ v) & v;
        o->stickHeld = v;
        if (o->repeatMask != 0) joyUpdateRepeat((void *)o);
    }
}
