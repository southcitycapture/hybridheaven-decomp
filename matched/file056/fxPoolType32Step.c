#include "context.h"

struct fxPoolType32Step_In {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
    u8 pad2[0x27];
    u8 unk4B;
};
struct fxPoolType32Step_Out {
    u8 pad0[0x30];
    struct fxPoolType32Step_In *unk30;
};
extern f64 D_80389DB8;

void fxPoolType32Step(s32 arg0, struct fxPoolType32Step_Out **arg1) {
    f64 k = (0.005);

    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk18 + k;
    (*arg1)->unk30->unk20 = (*arg1)->unk30->unk20 + k;
    (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B - 0x10;
    if ((*arg1)->unk30->unk4B < 0x10) {
        gobjDestroy(arg0);
    }
}
