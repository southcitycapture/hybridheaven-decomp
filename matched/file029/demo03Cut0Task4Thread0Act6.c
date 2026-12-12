#include "common.h"

extern void *gDemoTask4Obj;
extern f64 func_80034C24();
void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
struct demo03Cut0Task4Thread0Act6_StructC { u8 pad[4]; f32 unk4; f32 unk8; s32 unkC; };
struct demo03Cut0Task4Thread0Act6_StructB { u8 pad[0x2C]; struct demo03Cut0Task4Thread0Act6_StructC *unk2C; };
struct demo03Cut0Task4Thread0Act6_StructA { u8 pad[0x24]; struct demo03Cut0Task4Thread0Act6_StructB *unk24; };
struct demo03Cut0Task4Thread0Act6_Struct { u8 pad[8]; struct demo03Cut0Task4Thread0Act6_StructA *unk8; };
void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
extern s32 demoTimerElapsed(s32, s32, f32);
extern s32 demoActor29IsMotion();
s32 demo03Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    u64 t;
    f32 time = 1.0f;
    struct demo03Cut0Task4Thread0Act6_StructC *p;
    if (demoTimerElapsed(4, 0, time) != 0) {
        demoTimerStop(4, 0);
        demoMotionBlend(0, 0x0348007A, 0, 0, 15.0f);
        return 7;
    }
    t = demoTimerGetMicros(4, 0);
    ((struct demo03Cut0Task4Thread0Act6_Struct *)gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = (f32)(func_80034C24(t) / 1000000.0) * time * 13.0f + (-55.5999985f);
    if (demoActor29IsMotion(0x01680003, 0x14) != 0 || demoActor29IsMotion(0x01680003, 0x28) != 0) {
        p = ((struct demo03Cut0Task4Thread0Act6_Struct *)gDemoTask4Obj)->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x676, 1.20000005f, 1.0f);
    }
    return 6;
}
