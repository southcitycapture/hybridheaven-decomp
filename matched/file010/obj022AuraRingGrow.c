#include "common.h"

struct obj022AuraRingGrow_Sub {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
};

struct obj022AuraRingGrow_Obj {
    u8 pad0[0x30];
    struct obj022AuraRingGrow_Sub *unk30;
};

extern void gobjDestroy(s32);
extern s32 dobjListFadeAlpha(void *, s32);
extern f64 D_80218E50;

void obj022AuraRingGrow(s32 arg0, struct obj022AuraRingGrow_Obj **arg1) {
    f64 scale;
    struct obj022AuraRingGrow_Sub *temp_v0;

    scale = (1.03);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk18 = (f32) ((f64) temp_v0->unk18 * scale);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk1C = (f32) ((f64) temp_v0->unk1C * scale);
    if (dobjListFadeAlpha(*arg1, 2) == 0) {
        gobjDestroy(arg0);
    }
}
