#include "context.h"

struct fileReleaseDelayed_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    u16 unk94;
};

extern struct encounterBannerShow_Struct D_8021708C;

s32 fileReleaseDelayed(u16 arg0) {
    struct fileReleaseDelayed_Struct *temp_v0;

    temp_v0 = (struct fileReleaseDelayed_Struct *) objCreate(D_801BBC2C, D_8021708C, 3);
    if (temp_v0 != NULL) {
        temp_v0->unk3C = 5;
        temp_v0->unk94 = arg0;
        return 1;
    }
    return 0;
}
