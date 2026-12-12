#include "common.h"
struct demo22Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo22Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo22Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo22Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo22Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo22Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo22Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo22Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo22Cut0Task4Thread1Act1_Struct1 *unk8;
};
extern struct demo22Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;
extern void demoTimerStart(s32 a0, s32 a1);
extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);

extern u64 demoTimerGetMicros(s32 a0, s32 a1);
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 a0, s32 a1, f32 a2);
extern void demoTimerStop(s32 a0, s32 a1);
extern s32 demo02Actor2FIsAtMotionFrame(s32 a0, s32 a1);
extern f32 D_801EA0D0;
extern f64 D_801EA5C0;
extern f32 D_801EA5C8;
extern f32 D_801EA5CC;
extern f32 D_801EA5D0;
extern f32 D_801EA5D4;

s32 demo22Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    f32 t;
    f32 k;
    f64 d;

    d = func_80034C24(demoTimerGetMicros(4, 1));
    t = (f32)(d / 1000000.0) / D_801EA0D0;
    k = D_801EA0D0;
    gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk4 = (-5.4000001f) + t * 1.60000014f;
    gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = t * -44.5f + 125.900002f;
    if (demoTimerElapsed(4, 1, k) != 0) {
        demoTimerStop(4, 1);
        demoTimerStart(4, 1);
        return 5;
    }
    if (demo02Actor2FIsAtMotionFrame(0x0320001B, 0) != 0 || demo02Actor2FIsAtMotionFrame(0x0320001B, 0) != 0) {
        struct demo22Cut0Task4Thread1Act1_Struct4 *p = gDemoTask4Obj->unk8->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, *(s32 *)&p->unkC, 0x4A1, 1.20000005f, 1.0f);
    }
    return 4;
}
