#include "context.h"

extern void gobjDestroy();

struct obj151GlowFade_Struct {
    u8 pad[0xA0];
    s8 unkA0;
};

struct obj151GlowFade_Inner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct obj151GlowFade_Outer {
    u8 pad[0x30];
    struct obj151GlowFade_Inner *unk30;
};

void obj151GlowFade(struct obj151GlowFade_Struct *arg0, struct obj151GlowFade_Outer **arg1) {
    s32 var_v0;
    s8 temp_v1;
    struct obj151GlowFade_Inner *temp_a0;

    temp_v1 = arg0->unkA0;
    if (temp_v1 != 0) {
        temp_a0 = (*arg1)->unk30;
        var_v0 = temp_a0->unk4B;
        var_v0 += temp_v1;
        if (var_v0 < 0) {
            gobjDestroy(arg0, arg1);
            return;
        }
        if (var_v0 >= 0x100) {
            var_v0 = 0xFF;
        }
        temp_a0->unk4B = (u8) var_v0;
    }
}
