#include "context.h"

typedef struct demo08Cut0Task3Thread4Act9Wait_Struct_R {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} demo08Cut0Task3Thread4Act9Wait_Struct_R;

typedef struct demo08Cut0Task3Thread4Act9Wait_Struct_Q {
    u8 pad0[0x30];
    demo08Cut0Task3Thread4Act9Wait_Struct_R *unk30;
} demo08Cut0Task3Thread4Act9Wait_Struct_Q;

typedef struct demo08Cut0Task3Thread4Act9Wait_Struct_P {
    u8 pad0[0x10];
    demo08Cut0Task3Thread4Act9Wait_Struct_Q *unk10;
} demo08Cut0Task3Thread4Act9Wait_Struct_P;
s32 demo08Cut0Task3Thread4Act9Wait(s32 arg0, s32 arg1) {
    f32 temp_fv1;
    u64 temp_ret;

    temp_ret = demoTimerGetMicros(3, 4);
    temp_fv1 = (f32) ((func_80034C24(temp_ret) / (1e+06)) / (13.5 - 12.5));
    ((demo08Cut0Task3Thread4Act9Wait_Struct_P *) gDemoMeshDobjs)->unk10->unk30->unk4 = (f32) (((10.300003f) * temp_fv1) + (-73.9f));
    ((demo08Cut0Task3Thread4Act9Wait_Struct_P *) gDemoMeshDobjs)->unk10->unk30->unkC = (f32) (((f64) temp_fv1 * (10.400006103515636)) + (283.20001220703125));
    if (demoTimeElapsed(0xCDFE60) != 0) {
        ((demo08Cut0Task3Thread4Act9Wait_Struct_P *) gDemoMeshDobjs)->unk10->unk30->unk4 = (-63.6f);
        ((demo08Cut0Task3Thread4Act9Wait_Struct_P *) gDemoMeshDobjs)->unk10->unk30->unkC = (293.6f);
        demoTimerStop(3, 4);
        return 0xA;
    }
    return 9;
}
