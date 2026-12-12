#include "context.h"

struct efKind07Init_Struct {
    u8 pad0[0x78];
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad1[0x94 - 0x7B];
    u8 unk94;
};

struct efKind07Init_Inner {
    u8 pad0[0x10];
    s16 unk10;
    u8 pad1[0x18 - 0x12];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct efKind07Init_Outer {
    u8 pad0[0x30];
    struct efKind07Init_Inner *unk30;
};

extern void efKind07Main();
extern f64 D_801E35A8;

void efKind07Init(struct efKind07Init_Struct *arg0, struct efKind07Init_Outer **arg1) {
    f32 temp_fv0;
    s8 sp2B;
    struct efKind07Init_Inner *temp_v0;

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
        gobjSetMidProc(arg0, (s32) efKind07Main);
    }
}
