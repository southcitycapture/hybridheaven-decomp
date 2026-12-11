#include "context.h"

extern u8 D_801BCC20;
extern void battleActionBannerFadeOut();

struct battleActionBannerComboWait_Struct {
    u8 pad[0x97];
    u8 unk97;
    u8 pad98[0xA4 - 0x98];
    u8 unkA4;
    u8 padA5[0xB0 - 0xA5];
    s16 unkB0;
};

struct battleActionBannerComboWait_Tbl {
    u8 pad[0x376];
    u8 unk376;
};

void battleActionBannerComboWait(struct battleActionBannerComboWait_Struct *arg0, s32 arg1) {
    struct battleActionBannerComboWait_Tbl *p;

    if (D_801BCC20 == 0) {
        p = (struct battleActionBannerComboWait_Tbl *)D_801BC03C;
    } else {
        p = (struct battleActionBannerComboWait_Tbl *)D_801BC3D8;
    }
    if (arg0->unkB0-- < 0) {
        if (arg0->unk97 == (u8)p->unk376) {
            arg0->unkB0 = arg0->unkA4 = 0x14;
        } else {
            arg0->unkB0 = arg0->unkA4 = 0x10;
        }
        gobjSetMidProc(arg0, battleActionBannerFadeOut);
    }
}
