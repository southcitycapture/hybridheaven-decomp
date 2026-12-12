#include "context.h"

struct encounterBannerKindInit_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0xAF - 0x91];
    u8 unkAF;
};

extern s32 D_80116E80(s32);
struct encounterBannerKindFlash_Struct;
void encounterBannerKindFlash(struct encounterBannerKindFlash_Struct *arg0, s32 *arg1);

void encounterBannerKindInit(struct encounterBannerKindInit_Struct *arg0, s32 *arg1) {
    u8 sp4F;
    u8 i;

    if (fileLoadThrottled(arg0, 0x112, 0) != 0) {
        D_80116E80(0x200);
        {
            u8 t = arg0->unkAF;
            if (t == 1) goto case1;
            if (t != 2) goto end;
            goto case2;
        }
case1:
        dobjCreateSprite(arg0, &sp4F, 0x66, 0x20, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 6);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0x60, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 7);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0xA0, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 8);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0xE0, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 9);
        goto end;
case2:
        dobjCreateSprite(arg0, &sp4F, 0x66, 0x3C, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 2);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0x7C, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 3);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0xBC, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 4);
        dobjCreateSprite(arg0, &sp4F, 0x66, 0xFC, 0x96, 8, 0x20, 0, 0, 0xFF, 0x20D, 5);
end:
        for (i = 0; i < 4; i++) {
            dobjSetPaletteColors(arg1[i], 0, 0);
        }
        arg0->unk90 = 0;
        gobjSetMidProc((s32)arg0, encounterBannerKindFlash);
    }
}
