#include "common.h"
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;
typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;
extern f64 func_80034C24();
u64 demoTimeGetMicros();
s32 demoTimeElapsed(u64 time);


extern f64 D_801FD318;
extern f64 D_801FD320;
extern f64 D_801FD328;
extern f64 D_801FD330;

#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))
#define PX (*(u8 **)(*(u8 **)(*(u8 **)&gDemoMeshDobjs + 0xC) + 0x30))

s32 demo00Cut3Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    f64 v;
    u32 t;
    u64 r;

    if (demoTimeElapsed(0xF5AA9F) != 0) {
        return 2;
    }
    if (demoTimeElapsed(0x5D1420) != 0) {
        r =demoTimeGetMicros();
        v = (f64)(f32)(func_80034C24(r) / 1000000.0 - 6.1) / 9.999999999999998;
        t = (u32)(f32)LERP(0.0, 0.0, v);
        PX[0x48] = t;
        PX[0x49] = t;
        PX[0x4A] = (u32)(f32)LERP(0.0, 153.0, v);
        PX[0x4B] = 0xFF;
    }
    return 1;
}
