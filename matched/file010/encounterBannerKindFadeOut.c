#include "context.h"




void encounterBannerKindFadeOut(struct encounterBannerKindFadeOut_Struct *arg0, struct encounterBannerKindFadeOut_Entry **arg1) {
    s32 var_a0;
    struct encounterBannerKindFadeOut_Inner *temp_v0;

    spriteListFadeAlpha(arg0->unk24);
    var_a0 = 0;
    do {
        if (arg0->unkAF == 1) {
            temp_v0 = arg1[var_a0]->unk30;
            temp_v0->unkA = temp_v0->unkA + 0xF;
            temp_v0 = arg1[var_a0]->unk30;
            temp_v0->unk9 = temp_v0->unkA;
        } else {
            temp_v0 = arg1[var_a0]->unk30;
            temp_v0->unkA = temp_v0->unkA + 0xF;
            temp_v0 = arg1[var_a0]->unk30;
            temp_v0->unk8 = temp_v0->unkA;
        }
        var_a0 = (var_a0 + 1) & 0xFF;
    } while (var_a0 < 4);
    if (arg1[0]->unk22 == 0) {
        D_802170B4 = 0;
        gobjDestroy((s32)arg0);
        fileReleaseDelayed(0x112);
    }
}
