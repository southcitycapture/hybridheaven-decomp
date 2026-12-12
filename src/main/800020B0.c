#include "common.h"

extern void osCreateMesgQueue(void *, void *, s32);
extern void osSetEventMesg(s32, void *, s32);
extern void osContInit(void *, u8 *, void *);
extern void joyResetRepeat(s32 arg0);
extern u8 gSiMesgQueue[];
extern u8 gJoyMesgBuf[];
extern OSContStatus gJoyContStatus[];
extern u8 gMainWork[];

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
    p = gMainWork;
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




extern void joyUpdateRepeat();
extern void osRecvMesg(void *, s32, s32);
extern void osContStartReadData(void *);
extern void osContGetReadData(void *);
extern u8 demoGetMode(void);
extern s32 demoGetRecordFlag();
extern void demoJoyRecordFrame();
extern OSContPad gJoyContPads[];
extern u8 D_8005CE68[];
extern Joy D_80089474[];
extern u8 gGameWork[];

#define gJoyContPads gJoyContPads__joyReadControllers
#define D_80089474 D_80089474__joyReadControllers
#define joyUpdateRepeat joyUpdateRepeat__joyReadControllers
#define demoJoyReadPad demoJoyReadPad__joyReadControllers



extern void joyUpdateRepeat();
extern void demoJoyReadPad(Joy *);
extern OSContPad gJoyContPads[];
extern Joy D_80089474[];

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
        if (i == gJoyContPads && demoGetMode() == 2) if (*(u16 *)(gGameWork + 0x2C) == 5) {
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
#undef gJoyContPads
#undef D_80089474
#undef joyUpdateRepeat
#undef demoJoyReadPad

extern u8 gGfxFrameBufs[];

typedef struct joySetRepeat_Struct {
    u8 pad[0x1D2];
    s16 unk1D2;
    s32 unk1D4;
    s32 unk1D8;
    s16 unk1DC;
    s16 unk1DE;
    u8 unk1E0;
} joySetRepeat_Struct;

void joySetRepeat(s32 arg0, u16 arg1, u16 arg2, u8 arg3) {
    joySetRepeat_Struct *temp_v0;

    temp_v0 = (joySetRepeat_Struct *)(gGfxFrameBufs + ((arg3 << 5) + 0x20000));
    temp_v0->unk1D8 = 0;
    temp_v0->unk1D4 = arg0;
    temp_v0->unk1DC = arg1;
    temp_v0->unk1DE = arg2;
    temp_v0->unk1D2 = 0;
    temp_v0->unk1E0 = 0;
}





void joyResetRepeat(s32 arg0) {
    u8 *temp_v0;
    s32 *temp_p;

    temp_p = &arg0;
    *temp_p &= 0xFF;
    temp_v0 = (arg0 << 5) + 0x20000 + gGfxFrameBufs;
    *(s32 *)(temp_v0 + 0x1D8) = 0;
    *(s32 *)(temp_v0 + 0x1D4) = 0;
    *(s16 *)(temp_v0 + 0x1DC) = 0xA;
    *(s16 *)(temp_v0 + 0x1DE) = 2;
    *(s16 *)(temp_v0 + 0x1D2) = 0;
    *(u8 *)(temp_v0 + 0x1E0) = 0;
}



void joyResetRepeatAll(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        joyResetRepeat(var_s0 & 0xFF);
        var_s0 = (var_s0 + 1) & 0xFF;
    } while (var_s0 < 4);
}



void joyUpdateRepeat(Joy *arg0) {
    u16 var_v0;
    u32 temp_v1;

    if (arg0->repeating == 1) {
        var_v0 = arg0->repeatDelay;
    } else {
        var_v0 = arg0->repeatDelayFirst;
    }
    temp_v1 = ((arg0->stickHeld << 0x10) | arg0->held) & arg0->repeatMask;
    if (arg0->repeatLast & temp_v1) {
        arg0->repeatCount = (u16) (arg0->repeatCount + 1);
    } else {
        arg0->repeating = 0U;
        arg0->repeatCount = 0U;
    }
    if ((s32) var_v0 < (s32) arg0->repeatCount) {
        arg0->repeating = 1U;
        arg0->pressed |= (u16) (temp_v1 & 0xFFFF);
        arg0->stickPressed |= (temp_v1 >> 0x10) & 0xFFFF;
        arg0->repeatCount = 0U;
    }
    arg0->repeatLast = temp_v1;
}

