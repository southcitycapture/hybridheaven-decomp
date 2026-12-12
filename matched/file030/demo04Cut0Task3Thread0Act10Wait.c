#include "common.h"

extern u32 D_801EB778;
extern struct demo04Cut0Task3Thread3Act13_StructC *gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimeElapsed(u64);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
struct demo04Cut0Task3Thread0Act11_Struct3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct demo04Cut0Task3Thread0Act11_Struct2 {
    u8 pad0[0x30];
    struct demo04Cut0Task3Thread0Act11_Struct3 *unk30;
};
s32 demo04Cut0Task3Thread0Act10Wait(s32 arg0, s32 arg1) {
    u64 t;
    if (demoTimeElapsed(0x90F560) != 0) {
        (*(struct demo04Cut0Task3Thread0Act11_Struct2 **)gDemoMeshDobjs)->unk30->unk12 = 0x1E66;
        demoTimerStop(3, 0);
        D_801EB778 = 0;
        return 0xB;
    }
    t = demoTimerGetMicros(3, 0);
    (*(struct demo04Cut0Task3Thread0Act11_Struct2 **)gDemoMeshDobjs)->unk30->unk12 += (s16)((2048.0f * (f32)(((func_80034C24(t) / 1000000.0 / 7.0) * -18.0) + 24.0)) / 90.0f);
    return 0xA;
}
