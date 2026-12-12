#include "context.h"

typedef struct demo26Cut0Task4Thread1Act5_Struct5 { u8 pad0[4]; f32 f4; f32 f8; } demo26Cut0Task4Thread1Act5_Struct5;
typedef struct demo26Cut0Task4Thread1Act5_Struct4 { u8 pad0[0x2C]; demo26Cut0Task4Thread1Act5_Struct5 *p2c; } demo26Cut0Task4Thread1Act5_Struct4;
typedef struct demo26Cut0Task4Thread1Act5_Struct3 { u8 pad0[0x24]; demo26Cut0Task4Thread1Act5_Struct4 *p24; } demo26Cut0Task4Thread1Act5_Struct3;
typedef struct demo26Cut0Task4Thread1Act5_Struct2 { u8 pad0[8]; demo26Cut0Task4Thread1Act5_Struct3 *p8; } demo26Cut0Task4Thread1Act5_Struct2;
typedef struct demo26Cut0Task4Thread1Act5_Struct1 { u8 pad0[8]; demo26Cut0Task4Thread1Act5_Struct2 *p8; } demo26Cut0Task4Thread1Act5_Struct1;

s32 demo26Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    u32 v;
    f32 t;

    v = demoFrameTimerGet(4, 1);
    if (v >= 0x50) {
        t = (f32)(v - 0x50) / 80.0f;
        ((demo26Cut0Task4Thread1Act5_Struct1 *)gDemoTask4Obj[0])->p8->p8->p24->p2c->f8 = -15.0f * t;
    }
    t = (f32)v / 160.0f;
    demo25Actor11DSetWhiteAlpha((u32)(-255.0f * t + 255.0f) & 0xFF);
    if (demoFrameTimerElapsed(4, 1, 0xA0) != 0) {
        demoFrameTimerStop(4, 1);
        ((demo26Cut0Task4Thread1Act5_Struct1 *)gDemoTask4Obj[0])->p8->p8->p24->p2c->f4 = 5120.0f;
        return 6;
    }
    demo26Task4ModelJitterX();
    return 5;
}
