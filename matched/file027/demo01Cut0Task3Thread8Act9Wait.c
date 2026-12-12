#include "common.h"

typedef struct demo01Cut0Task3Thread0Act10_Struct3 {
    u8 pad0[8];
    f32 unk8;
} demo01Cut0Task3Thread0Act10_Struct3;
typedef struct demo01Cut0Task3Thread0Act10_Struct2 {
    u8 pad0[0x30];
    demo01Cut0Task3Thread0Act10_Struct3 *unk30;
} demo01Cut0Task3Thread0Act10_Struct2;
typedef struct demo01Cut0Task3Thread0Act10_Struct1 {
    demo01Cut0Task3Thread0Act10_Struct2 *unk0;
} demo01Cut0Task3Thread0Act10_Struct1;
extern struct demo01Cut0Task3Thread0Act10_Struct1 *gDemoMeshDobjs;
extern f32 func_80029280(f32);
extern f64 func_80034C24();
extern u64 demoTimeGetMicros();
extern s32 demoTimeElapsed(u64);
typedef struct demo01Cut0Task3Thread8Act9Wait_StructC {
    u8 pad0[0x8];
    f32 unk8;
    u8 padC[0x8];
    s16 unk14;
} demo01Cut0Task3Thread8Act9Wait_StructC;
typedef struct demo01Cut0Task3Thread8Act9Wait_StructB {
    u8 pad0[0x30];
    demo01Cut0Task3Thread8Act9Wait_StructC *unk30;
} demo01Cut0Task3Thread8Act9Wait_StructB;
typedef struct demo01Cut0Task3Thread8Act9Wait_StructA {
    u8 pad0[0x20];
    demo01Cut0Task3Thread8Act9Wait_StructB *unk20;
} demo01Cut0Task3Thread8Act9Wait_StructA;
s32 demo01Cut0Task3Thread8Act9Wait(s32 arg0, s32 arg1) {
    u64 t;
    f32 f;
    f32 a;

    if (demoTimeElapsed(0xC65D40) != 0) {
        return 10;
    }
    if (demoTimeElapsed(0x3D0900) != 0) {
        t = demoTimeGetMicros();
        ((demo01Cut0Task3Thread8Act9Wait_StructA *)gDemoMeshDobjs)->unk20->unk30->unk8 = (f32)((f32)(func_80034C24(t) / 1000000.0 - 4.0) / 9.0f * 18.0f + 16.7000008f);
        f = func_80034C24(t) / 1000000.0;
        a = (f - (f32)(s32)f) * 360.0f * 0.0174532924f;
        
        ((demo01Cut0Task3Thread8Act9Wait_StructA *)gDemoMeshDobjs)->unk20->unk30->unk14 = (s32)(func_80029280(a) *8.0f * 2048.0f / 90.0f);
    }
    return 9;
}
