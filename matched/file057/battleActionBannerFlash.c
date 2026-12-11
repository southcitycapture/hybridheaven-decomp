#include "context.h"

struct battleActionBannerFlash_Struct1 { s16 unk0; s16 unk2; u8 pad[0x1E]; u8 unk22; u8 pad2[0xD]; battleActionBannerSetBarColor_Inner *unk30; };
struct battleActionBannerFlash_Struct0 { struct battleActionBannerFlash_Struct1 *unk0; struct battleActionBannerFlash_Struct1 *unk4; };
struct battleActionBannerFlash_Arg { u8 pad[0x90]; u8 unk90; u8 pad91[5]; u8 unk96; u8 pad97[0xA4-0x97]; s16 unkA4; s16 unkA6; u8 padA8[8]; s16 unkB0; };
extern void battleActionBannerFadeOut();
extern u8 battleActionBannerFlyAway[];
#define G ((struct battleActionBannerFlash_Struct0 *)&D_8008DA88)

void battleActionBannerFlash(struct battleActionBannerFlash_Arg *arg0, s32 arg1) {
    battleActionBannerSetBarColor((s32)arg0, (void *)G->unk0, 0xFF);
    if (arg0->unk96 == 0) {
        battleActionBannerSetBarColor((s32)arg0, (void *)G->unk4, 0xFF);
    }
    if (arg0->unkB0++ > 0) {
        arg0->unkB0 = 0;
        if (arg0->unk96 == 0) {
            if (arg0->unk90 == 0) {
                battleActionBannerSetBarColor((s32)arg0, (void *)G->unk0, 0);
                G->unk0->unk30->unk9 = 0xFF;
                G->unk0->unk30->unkD = 0xFF;
                battleActionBannerSetBarColor((s32)arg0, (void *)G->unk4, 0);
                G->unk4->unk30->unk8 = 0xFF;
                G->unk4->unk30->unkC = 0xFF;
            } else {
                battleActionBannerSetBarColor((s32)arg0, (void *)G->unk0, 0);
                G->unk0->unk30->unk8 = 0xFF;
                G->unk0->unk30->unkC = 0xFF;
                battleActionBannerSetBarColor((s32)arg0, (void *)G->unk4, 0);
                G->unk4->unk30->unk9 = 0xFF;
                G->unk4->unk30->unkD = 0xFF;
            }
            arg0->unkB0 = *(u8 *)&arg0->unkA4 = 8;
            gobjSetMidProc(arg0, (void *)battleActionBannerFadeOut);
            return;
        }
        func_8001B204(0xD, 0, 0x64, "");
        G->unk0->unk22 = 0;
        arg0->unkA4 = ((s16 *)G->unk4->unk30)[0];
        arg0->unkA6 = ((s16 *)G->unk4->unk30)[1];
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, battleActionBannerFlyAway);
    }
}
