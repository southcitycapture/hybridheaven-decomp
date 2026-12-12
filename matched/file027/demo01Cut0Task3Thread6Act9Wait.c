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
struct demo01Cut0Task3Thread6Act9Wait_StructA {
    u8 pad0[0x12];
    s16 unk12;
};
struct demo01Cut0Task3Thread6Act9Wait_StructB {
    u8 pad0[0x30];
    struct demo01Cut0Task3Thread6Act9Wait_StructA *unk30;
};
struct demo01Cut0Task3Thread6Act9Wait_StructC {
    u8 pad0[0x18];
    struct demo01Cut0Task3Thread6Act9Wait_StructB *unk18;
};
s32 demo01Cut0Task3Thread6Act9Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimeElapsed(0x014FB180) != 0) {
        return 10;
    }
    if (demoTimeElapsed(0xC65D40) != 0) {
        temp_ret = demoTimeGetMicros();
        ((struct demo01Cut0Task3Thread6Act9Wait_StructC *)gDemoMeshDobjs)->unk18->unk30->unk12 =
            (s16)(s32)(((f32)(func_80034C24(temp_ret) / 1000000.0 - 13.0) / 9.0f) * -180.0f * 2048.0f / 90.0f);
    }
    return 9;
}
