#include "common.h"

extern struct demo04Cut0Task3Thread3Act13_StructC *gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimeElapsed(u64);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);
typedef struct demo04Cut0Task3Thread1Act10_StructA { u8 pad[0x12]; s16 unk12; } demo04Cut0Task3Thread1Act10_StructA;
typedef struct demo04Cut0Task3Thread1Act10_StructB { u8 pad[0x4B]; s8 unk4B; } demo04Cut0Task3Thread1Act10_StructB;
typedef struct demo04Cut0Task3Thread1Act10_StructC { u8 pad[0x30]; void *unk30; } demo04Cut0Task3Thread1Act10_StructC;
typedef struct demo04Cut0Task3Thread1Act10_StructD { u8 pad[4]; demo04Cut0Task3Thread1Act10_StructC *unk4; } demo04Cut0Task3Thread1Act10_StructD;
s32 demo04Cut0Task3Thread1Act12Wait(s32 arg0, s32 arg1) {
    u64 r;
    f32 t;
    f64 d;
    f64 four = 4.0;

    if (demoTimeElapsed(0x0138CE20) != 0) {
        demoTimerStop(3, 1);
        ((demo04Cut0Task3Thread1Act10_StructB *)(*(demo04Cut0Task3Thread1Act10_StructD **)&gDemoMeshDobjs)->unk4->unk30)->unk4B = 0x7F;
        return 0xD;
    }
    r = demoTimerGetMicros(3, 1);
    t = (func_80034C24(r) / 1000000.0 / four) * 24.0;
    d = func_80034C24(r);
    ((demo04Cut0Task3Thread1Act10_StructA *)(*(demo04Cut0Task3Thread1Act10_StructD **)&gDemoMeshDobjs)->unk4->unk30)->unk12 = ((demo04Cut0Task3Thread1Act10_StructA *)(*(demo04Cut0Task3Thread1Act10_StructD **)&gDemoMeshDobjs)->unk4->unk30)->unk12 - (s16)(2048.0f * t / 90.0f);
    ((demo04Cut0Task3Thread1Act10_StructB *)(*(demo04Cut0Task3Thread1Act10_StructD **)&gDemoMeshDobjs)->unk4->unk30)->unk4B = (u32)(f32)(d / 1000000.0 / four * 127.0);
    return 0xC;
}
