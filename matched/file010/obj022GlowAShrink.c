#include "context.h"
extern void gobjDestroy(s32);
extern s32 fileReleaseDelayed(u16);

extern s32 D_802170B8;
struct obj022GlowAShrink_Sub {
    u8 pad0[0x1C];
    f32 unk1C;
};

struct obj022GlowAShrink_Obj {
    u8 pad0[0x30];
    struct obj022GlowAShrink_Sub *unk30;
};

void obj022GlowAShrink(s32 arg0, struct obj022GlowAShrink_Obj **arg1) {
    struct obj022GlowAShrink_Sub *temp_v0;
    f32 temp_fv0;

    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk1C;
    temp_fv0 = (f32) ((f64) temp_fv0 * (0.7));
    if ((f64) temp_fv0 < (0.001)) {
        D_802170B8 = 0;
        gobjDestroy(arg0);
        fileReleaseDelayed(0x12C);
        return;
    }
    temp_v0->unk1C = temp_fv0;
}
