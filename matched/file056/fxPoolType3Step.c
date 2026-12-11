#include "context.h"

struct fxPoolType3Step_StructArg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

struct fxPoolType3Step_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x10];
    f32 unk20;
    u8 pad2[0x27];
    u8 unk4B;
};

struct fxPoolType3Step_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType3Step_StructInner *unk30;
};

extern f64 D_80389B78;
extern void gobjDestroy();

void fxPoolType3Step(struct fxPoolType3Step_StructArg0 *arg0, struct fxPoolType3Step_StructOuter **arg1) {
    struct fxPoolType3Step_StructInner *temp_v0;

    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk20 = (f32) ((f64) temp_v0->unk20 + (0.0025));
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 6);
    if ((s32) (*arg1)->unk30->unk4B < 6) {
        gobjDestroy();
    }
}
