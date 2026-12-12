#include "common.h"

extern s32 D_801EB7D0;
extern struct demo04Cut0Task3Thread3Act13_StructC *gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimeElapsed(u64);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);
typedef struct demo04Cut0Task3Thread1Act9Wait_Struct3 {
    u8 pad[0x12];
    s16 unk12;
} demo04Cut0Task3Thread1Act9Wait_Struct3;
typedef struct demo04Cut0Task3Thread1Act9Wait_Struct2 {
    u8 pad[0x30];
    demo04Cut0Task3Thread1Act9Wait_Struct3 *unk30;
} demo04Cut0Task3Thread1Act9Wait_Struct2;
typedef struct demo04Cut0Task3Thread1Act9Wait_Struct1 {
    u8 pad[4];
    demo04Cut0Task3Thread1Act9Wait_Struct2 *unk4;
} demo04Cut0Task3Thread1Act9Wait_Struct1;
s32 demo04Cut0Task3Thread1Act9Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;
    f64 time;
    demo04Cut0Task3Thread1Act9Wait_Struct3 *obj;

    if (demoTimeElapsed(0x90F560) != 0) {
        ((demo04Cut0Task3Thread1Act9Wait_Struct1 *)gDemoMeshDobjs)->unk4->unk30->unk12 = 0x1E66;
        demoTimerStop(3, 1);
        D_801EB7D0 = 0;
        return 10;
    }
    temp_ret = demoTimerGetMicros(3, 1);
    time = func_80034C24(temp_ret);
    obj = ((demo04Cut0Task3Thread1Act9Wait_Struct1 *)gDemoMeshDobjs)->unk4->unk30;
    obj->unk12 = obj->unk12 + (s16)(s32)((2048.0f * (f32)((((time / 1000000.0) / 7.0) * -18.0) + 24.0)) / 90.0f);
    return 9;
}
