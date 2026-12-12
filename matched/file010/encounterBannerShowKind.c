#include "common.h"
extern s32 D_802170B4;
struct encounterBannerShow_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
s32 objCreate(s32, struct encounterBannerShow_Struct, s32);


struct encounterBannerShowKind_Struct {
    u8 pad0[0xAF];
    u8 unkAF;
};

extern struct encounterBannerShow_Struct D_8021703C;

s32 encounterBannerShowKind(u8 arg0) {
    s32 temp_v0;

    if (D_802170B4 == 0) {
        temp_v0 = D_802170B4 = objCreate(0, D_8021703C, 8);
        if (temp_v0 != 0) {
            ((struct encounterBannerShowKind_Struct *) temp_v0)->unkAF = arg0;
            return 1;
        }
    }
    return 0;
}
