#include "context.h"

extern s32 D_802170B4;
extern s32 fileReleaseDelayed(u16 arg0);





void encounterBannerFadeOut(struct encounterBannerFadeOut_Obj *arg0, struct encounterBannerFadeOut_Args *arg1) {
    spriteListFadeAlpha((struct spriteListFadeAlpha_Struct *) arg0->unk24);
    arg1->unk0->unk30->unkA = (u8) (arg1->unk0->unk30->unkA + 0xF);
    arg1->unk0->unk30->unk9 = arg1->unk0->unk30->unkA;
    arg1->unk4->unk30->unkA = (u8) (arg1->unk4->unk30->unkA + 0xF);
    arg1->unk4->unk30->unk9 = arg1->unk4->unk30->unkA;
    if (arg1->unk0->unk22 == 0) {
        D_802170B4 = 0;
        gobjDestroy((s32) arg0);
        fileReleaseDelayed(0x112);
    }
}
