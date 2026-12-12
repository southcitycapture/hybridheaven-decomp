#include "context.h"

typedef struct efKind08Init_StructInner {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad12[0x18 - 0x12];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind08Init_StructInner;

typedef struct efKind08Init_StructOuter {
    u8 pad0[0x30];
    efKind08Init_StructInner *unk30;
} efKind08Init_StructOuter;

typedef struct efKind08Init_Struct {
    u8 pad0[0x78];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[0x94 - 0x7B];
    u8 unk94;
} efKind08Init_Struct;

extern f64 D_801E35B8;
extern void efKind08Grow();

void efKind08Init(efKind08Init_Struct *arg0, efKind08Init_StructOuter **arg1) {
    efKind08Init_StructInner *temp_v0;
    s8 sp2B;
    f32 temp_fv0;

    sp2B = 0;
    arg0->unk94 = 1;
    if (efSetupDobjs(arg0, &sp2B) == 0) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk10 = 0x800;
        temp_v0->unk20 = (f32) ((f64) temp_v0->unk20 * 0.001);
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        temp_v0->unk18 = temp_fv0;
        efSetAmbientBlend(arg0->unk78, arg0->unk79, arg0->unk7A, 0.8f);
        gobjSetMidProc(arg0, (s32) &efKind08Grow);
    }
}
