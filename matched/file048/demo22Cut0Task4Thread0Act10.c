#include "context.h"
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern s32 demoActor29IsMotion(s32, s32);
extern s32 gDemo22Cut0Task4Thread0Step;
extern f64 D_801EA598;
extern f32 D_801EA5A0;
extern f32 D_801EA5A4;
extern f32 D_801EA5A8;
extern f32 D_801EA5AC;

typedef struct demo22Cut0Task4Thread0Act10_S3 { u8 pad[4]; f32 a; f32 b; f32 c; } demo22Cut0Task4Thread0Act10_S3;
typedef struct demo22Cut0Task4Thread0Act10_S2 { u8 pad[0x2C]; demo22Cut0Task4Thread0Act10_S3 *p; } demo22Cut0Task4Thread0Act10_S2;
typedef struct demo22Cut0Task4Thread0Act10_S1 { u8 pad[0x24]; demo22Cut0Task4Thread0Act10_S2 *p; } demo22Cut0Task4Thread0Act10_S1;
typedef struct demo22Cut0Task4Thread0Act10_S0 { u8 pad[8]; demo22Cut0Task4Thread0Act10_S1 *p; } demo22Cut0Task4Thread0Act10_S0;
typedef struct demo22Cut0Task4Thread0Act10_S { u8 pad[0x24]; demo22Cut0Task4Thread0Act10_S0 *p; } demo22Cut0Task4Thread0Act10_S;

#define CH (((demo22Cut0Task4Thread0Act10_S0 *)gDemoTask4Obj)->p->p->p)

s32 demo22Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    f32 t;
    u64 r;
    r = demoTimerGetMicros(4, 0);
    t = (f32)(func_80034C24(r) / 1000000.0) / 3.0f;
    CH->a = t * (-4.30000019f) + 4.5f;
    CH->c = t * (-35.8000031f) + 85.8000031f;
    if (demoTimerElapsed(4, 0, 3.0f) != 0) {
        demoTimerStop(4, 0);
        demoMotionBlend(0, 0x0348005E, 0, 0, 3.0f);
        gDemo22Cut0Task4Thread0Step = 0;
        return 0xB;
    }
    if (demoActor29IsMotion(0x01B8001B, 0xC) != 0 || demoActor29IsMotion(0x01B8001B, 0x1E) != 0) {
        demoSoundPlayAt(CH->a, CH->b, *(s32 *)&CH->c, 0x67C, 1.20000005f, 1.0f);
    }
    return 0xA;
}
