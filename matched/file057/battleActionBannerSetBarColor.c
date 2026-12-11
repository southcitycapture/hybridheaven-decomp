#include "common.h"

typedef struct battleActionBannerSetBarColor_Inner {
    u8 pad[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
} battleActionBannerSetBarColor_Inner;

typedef struct battleActionBannerSetBarColor_Outer {
    u8 pad[0x30];
    battleActionBannerSetBarColor_Inner *unk30;
} battleActionBannerSetBarColor_Outer;

void battleActionBannerSetBarColor(s32 arg0, battleActionBannerSetBarColor_Outer *arg1, u8 arg2) {
    u8 temp_v1;
    battleActionBannerSetBarColor_Inner *temp_v0;

    arg1->unk30->unkE = arg2;
    temp_v0 = arg1->unk30;
    temp_v1 = temp_v0->unkE;
    temp_v0->unkD = temp_v1;
    arg1->unk30->unkC = temp_v1;
    arg1->unk30->unk9 = temp_v1;
    arg1->unk30->unkA = temp_v1;
    arg1->unk30->unk8 = temp_v1;
}
