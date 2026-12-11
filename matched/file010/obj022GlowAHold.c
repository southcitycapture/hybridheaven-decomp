#include "context.h"

struct obj022GlowAHold_Inner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct obj022GlowAHold_Struct {
    u8 pad[0x30];
    struct obj022GlowAHold_Inner *unk30;
};

void obj022GlowAHold(s32 arg0, struct obj022GlowAHold_Struct **arg1) {
    s16 var_v0;

    var_v0 = (*arg1)->unk30->unk4B - 0xA;
    if (var_v0 < 0x64) {
        var_v0 = 0x64;
    }
    (*arg1)->unk30->unk4B = (u8) var_v0;
}
