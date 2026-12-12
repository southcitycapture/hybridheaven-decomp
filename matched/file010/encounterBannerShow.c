#include "context.h"

struct encounterBannerShow_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

extern struct encounterBannerShow_Struct D_80217028;
extern s32 D_801BBC2C;
extern s32 D_802170B4;
s32 objCreate(s32, struct encounterBannerShow_Struct, s32);

s32 encounterBannerShow(void) {
    if (D_802170B4 == 0) {
        D_802170B4 = objCreate(D_801BBC2C, D_80217028, 8);
        if (D_802170B4 != 0) {
            return 1;
        }
    }
    return 0;
}
