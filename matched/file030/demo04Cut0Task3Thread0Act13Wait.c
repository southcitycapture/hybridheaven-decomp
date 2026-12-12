#include "common.h"

extern struct demo04Cut0Task3Thread3Act13_StructC *gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimeElapsed(u64);
extern void demoTimerStop(s32, s32);
extern u64 demoTimerGetMicros(s32, s32);
typedef struct demo04Cut0Task3Thread0Act13Wait_Struct3 {
    u8 pad[0x12];
    s16 unk12;
} demo04Cut0Task3Thread0Act13Wait_Struct3;
typedef struct demo04Cut0Task3Thread0Act13Wait_Struct2 {
    u8 pad[0x30];
    demo04Cut0Task3Thread0Act13Wait_Struct3 *unk30;
} demo04Cut0Task3Thread0Act13Wait_Struct2;
typedef struct demo04Cut0Task3Thread0Act13Wait_Struct1 {
    demo04Cut0Task3Thread0Act13Wait_Struct2 *unk0;
} demo04Cut0Task3Thread0Act13Wait_Struct1;
s32 demo04Cut0Task3Thread0Act13Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;
    f64 temp;
    demo04Cut0Task3Thread0Act13Wait_Struct3 *obj;

    if (demoTimeElapsed(0x0138CE20) != 0) {
        demoTimerStop(3, 0);
        return 0xE;
    }
    temp_ret = demoTimerGetMicros(3, 0);
    temp = func_80034C24(temp_ret);
    obj = ((demo04Cut0Task3Thread0Act13Wait_Struct1 *)gDemoMeshDobjs)->unk0->unk30;
    obj->unk12 = (s16)(obj->unk12 - (s16)((2048.0f * (f32)(((temp / 1000000.0) / 4) * 24.0)) / 90.0f));
    return 0xD;
}
