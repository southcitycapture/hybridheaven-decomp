#include "common.h"

extern void gobjDestroy(void *);
typedef struct fxType6Main_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x4B - 0x24];
    u8 unk4B;
} fxType6Main_StructB;

typedef struct fxType6Main_StructA {
    u8 pad0[0x30];
    fxType6Main_StructB *unk30;
} fxType6Main_StructA;

typedef struct fxType6Main_Arg0 {
    u8 pad0[0x24];
    fxType6Main_StructA *unk24;
} fxType6Main_Arg0;

void fxType6Main(fxType6Main_Arg0 *arg0, fxType6Main_StructA **arg1) {
    s32 var_v1;
    f64 temp_f0;
    fxType6Main_StructB *temp_a2;
    fxType6Main_StructB *temp_v0;

    temp_f0 = (0.01);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk18 = (f32) ((f64) temp_v0->unk18 + temp_f0);
    (*arg1)->unk30->unk1C = (0.03f);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk20 = (f32) ((f64) temp_v0->unk20 + temp_f0);
    temp_a2 = arg0->unk24->unk30;
    var_v1 = temp_a2->unk4B;
    if (var_v1 != 0) {
        temp_a2->unk4B = (u8) (var_v1 - 0xF);
        var_v1 = arg0->unk24->unk30->unk4B;
    }
    if (var_v1 < 0xF) {
        gobjDestroy(arg0);
    }
}
