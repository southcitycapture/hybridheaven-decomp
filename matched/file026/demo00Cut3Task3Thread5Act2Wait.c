#include "context.h"

struct demo00Cut3Task3Thread5Act2Wait_Struct1;
struct demo00Cut3Task3Thread5Act2Wait_Struct2;
struct demo00Cut3Task3Thread5Act2Wait_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
};
struct demo00Cut3Task3Thread5Act2Wait_Struct2 {
    u8 pad0[0x30];
    struct demo00Cut3Task3Thread5Act2Wait_Struct3 *unk30;
};
struct demo00Cut3Task3Thread5Act2Wait_Struct1 {
    u8 pad0[0x14];
    struct demo00Cut3Task3Thread5Act2Wait_Struct2 *unk14;
};

extern f64 func_80034C24();
u64 demoTimeGetMicros();                                /* extern */
extern f64 D_801FD390;
extern f64 D_801FD398;
extern f64 D_801FD3A0;

s32 demo00Cut3Task3Thread5Act2Wait(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimeElapsed(0xC7E3DF) != 0) {
        ((struct demo00Cut3Task3Thread5Act2Wait_Struct1 *) gDemoMeshDobjs)->unk14->unk30->unk4 = 5120.0f;
        return 3;
    }
    temp_ret = demoTimeGetMicros();
    ((struct demo00Cut3Task3Thread5Act2Wait_Struct1 *) gDemoMeshDobjs)->unk14->unk30->unk8 = (f32) ((((f64) (f32) ((func_80034C24(temp_ret) / 1000000.0) - 9.1) / 3.9999999999999982) * 13.0) + 5.0);
    return 2;
}
