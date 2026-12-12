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
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);


extern f32 D_801EA0D4;
extern f64 D_801EA5D8;
extern f32 D_801EA5E0;
extern f32 D_801EA5E4;

s32 demo22Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    f32 k;
    f32 temp;
    u64 r;
    f64 d;

    r = demoTimerGetMicros(4, 1);
    d = func_80034C24(r);
    k = D_801EA0D4;
    temp = (f32)(d / 1000000.0) / k;
    gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk4 = temp * -7.0f + (-3.79999995f);
    gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = temp * -6.0f + 81.4000015f;
    goto L;
L:
    if (demoTimerElapsed(4, 1, k) != 0) {
        demoTimerStop(4, 1);
        demoMotionBlend(1, 0x0320001A, 0, 0, 3.0f);
        return 6;
    }
    return 5;
}
