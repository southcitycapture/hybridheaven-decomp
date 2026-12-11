#include "context.h"
struct obj022GlowBRise_Inner {
    u8 pad[0x8];
    f32 unk8;
};

struct obj022GlowBRise_Struct {
    u8 pad[0x30];
    struct obj022GlowBRise_Inner *unk30;
};

void obj022GlowBRise(s32 arg0, struct obj022GlowBRise_Struct **arg1) {
    struct obj022GlowBRise_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk8 = (f32) ((f64) temp_v0->unk8 + (0.4));
}
