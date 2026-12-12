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
extern f64 func_80034C24();
extern u64 demoTimeGetMicros();
extern s32 demoTimeElapsed(u64);
typedef struct demo01Cut0Task3Thread1Act9Wait_StructC {
    u8 pad0[4];
    f32 unk4;
} demo01Cut0Task3Thread1Act9Wait_StructC;
typedef struct demo01Cut0Task3Thread1Act9Wait_StructB {
    u8 pad0[0x30];
    demo01Cut0Task3Thread1Act9Wait_StructC *unk30;
} demo01Cut0Task3Thread1Act9Wait_StructB;
typedef struct demo01Cut0Task3Thread1Act9Wait_StructA {
    u8 pad0[4];
    demo01Cut0Task3Thread1Act9Wait_StructB *unk4;
} demo01Cut0Task3Thread1Act9Wait_StructA;
s32 demo01Cut0Task3Thread1Act9Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimeElapsed(0x018CBA80) != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0x016E3600) != 0) {
        temp_ret = demoTimeGetMicros();
        ((demo01Cut0Task3Thread1Act9Wait_StructA *) gDemoMeshDobjs)->unk4->unk30->unk4 = (f32) (((f32) (func_80034C24(temp_ret) / 1000000.0 - 24.0)) / (26.0f - 24.0f) * -2.5 + 2.5);
    }
    return 9;
}
