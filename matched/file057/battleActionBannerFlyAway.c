#include "common.h"
extern u8 *gProcDobjs;
extern u16 D_801BBC1C;
extern void gobjSetMidProc(void *, s32);
extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern s32 battleActionBannerText(void *, u8);


struct battleActionBannerFlyAway_Arg {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[0x99 - 0x91];
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[0xA4 - 0x9C];
    s16 unkA4;
    s16 unkA6;
    u8 padA8[0xB0 - 0xA8];
    s16 unkB0;
};

struct battleActionBannerFlyAway_Ent {
    s16 unk0;
    s16 unk2;
};
struct battleActionBannerFlyAway_Tab {
    u8 pad[0x30];
    struct battleActionBannerFlyAway_Ent *unk30;
};
struct battleActionBannerFlyAway_Glob {
    u8 pad[4];
    struct battleActionBannerFlyAway_Tab *unk4;
};
extern void battleActionBannerFlyAwayFade();

#define GG ((struct battleActionBannerFlyAway_Glob *)&gProcDobjs)

void battleActionBannerFlyAway(struct battleActionBannerFlyAway_Arg *arg0, s32 arg1) {
    f32 var_fv1;
    struct battleActionBannerFlyAway_Ent *temp_v1;
    s32 var_a0;
    s32 var_v1;

    if ((D_801BBC1C == 0xA) || (var_v1 = 0x11, (D_801BBC1C == 0xB))) {
        var_fv1 = (-0.9f);
        var_v1 = 0x10;
        var_a0 = 0x1E;
    } else {
        var_fv1 = (-0.96f);
        var_a0 = 0x20;
    }
    if (var_a0 < arg0->unkB0) {
        arg0->unkB0 = 8;
        gobjSetMidProc(arg0, battleActionBannerFlyAwayFade);
        return;
    }
    if (var_v1 < arg0->unkB0) {
        arg0->unkB0++;
        return;
    }
    GG->unk4->unk30->unk0 = (((f32)arg0->unkB0 * ((1.1f) * (f32)arg0->unkB0)) / 2) + (f32) (arg0->unkA4 + (arg0->unkB0 * -0xE));
    GG->unk4->unk30->unk2 = (((f32)arg0->unkB0 * (var_fv1 * (f32)arg0->unkB0)) / 2) + (f32) arg0->unkA6;
    var_a0 = battleActionBannerText(arg0, arg0->unk90 ^ 1);
    temp_v1 = GG->unk4->unk30;
    msgPrintf(0xE, (s16) (temp_v1->unk0 + 0x468), (s16) ((temp_v1->unk2 - arg0->unk9B) + 3), "%m%s", arg0->unk99, var_a0);
    arg0->unkB0++;
}
