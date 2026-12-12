#include "context.h"

extern struct demo02Cut5Task3Thread6Act2Wait_Struct *gDemoMeshDobjs;
extern u64 demoTimerGetMicros(s32, s32);
extern f64 func_80034C24();
extern f64 D_80208A28;
extern f64 D_80208A30;
extern f64 D_80208A38;
extern f64 D_80208A40;

struct demo02Cut2Task3Thread1Act3_Struct3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct demo02Cut2Task3Thread1Act3_Struct2 {
    u8 pad0[0x30];
    struct demo02Cut2Task3Thread1Act3_Struct3 *unk30;
};
struct demo02Cut2Task3Thread1Act3_Struct1 {
    u8 pad0[4];
    struct demo02Cut2Task3Thread1Act3_Struct2 *unk4;
};

s32 demo02Cut2Task3Thread1Act3(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 1, 6.0f) != 0) {
        demoTimerStop(3, 1);
        return 4;
    }
    temp_ret = demoTimerGetMicros(3, 1);
    ((struct demo02Cut2Task3Thread1Act3_Struct1 *) gDemoMeshDobjs)->unk4->unk30->unk12 = (s16) (s32) (((f32) ((((f64) (f32) (func_80034C24(temp_ret) / 1000000.0) / 5.999999999999999) * (-180.0)) + 180.0) * 2048.0f) / 90.0f);
    return 3;
}
