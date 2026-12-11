#include "context.h"
struct encounterBannerFadeOut_Inner {
    u8 pad0[0x9];
    u8 unk9;
    u8 unkA;
};
struct encounterBannerFadeOut_Sub {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    struct encounterBannerFadeOut_Inner *unk30;
};
struct encounterBannerFadeOut_Args {
    struct encounterBannerFadeOut_Sub *unk0;
    struct encounterBannerFadeOut_Sub *unk4;
};
struct encounterBannerFadeOut_Obj {
    u8 pad0[0x24];
    void *unk24;
};
void encounterBannerFadeOut(struct encounterBannerFadeOut_Obj *arg0, struct encounterBannerFadeOut_Args *arg1);

struct encounterBannerFlash_Struct {
    u8 pad[0x90];
    u8 unk90;
};
struct encounterBannerFlash_StructArgs {
    s32 unk0;
    s32 unk4;
};

void encounterBannerFlash(struct encounterBannerFlash_Struct *arg0, struct encounterBannerFlash_StructArgs *arg1) {
    s32 value;

    value = ++arg0->unk90;
    if (value == 2) goto two;
    if (value != 4) goto end;
    goto four;
two:
    dobjSetPaletteColors(arg1->unk0, 1, 1);
    dobjSetPaletteColors(arg1->unk4, 1, 1);
    value = arg0->unk90;
    goto end;
four:
    dobjSetPaletteColors(arg1->unk0, 3, 3);
    dobjSetPaletteColors(arg1->unk4, 3, 3);
    value = arg0->unk90;
end:
    if ((s32)value >= 0x3D) {
        gobjSetMidProc((s32)arg0, (void *)encounterBannerFadeOut);
    }
}
