#include "context.h"

struct encounterBannerInit_Struct {
    u8 pad0[0x90];
    u8 unk90;
};

struct encounterBannerInit_Arg1 {
    s32 unk0;
    s32 unk4;
};

extern s32 fileLoadThrottled(void *, s32, s32);
extern s32 camera_create(u16);
extern void dobjSetPaletteColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
extern void encounterBannerFlash();

void encounterBannerInit(struct encounterBannerInit_Struct *arg0, struct encounterBannerInit_Arg1 *arg1) {
    u8 sp47;

    if (fileLoadThrottled(arg0, 0x112, 0) != 0) {
        camera_create(0x200);
        dobjCreateSprite(arg0, &sp47, 0x66, 0x78, 0x96, 0x40, 0x20, 0, 0, 0xFF, 0x20D, 0);
        dobjCreateSprite(arg0, &sp47, 0x66, 0xB8, 0x96, 0x10, 0x20, 0, 0, 0xFF, 0x20D, 1);
        dobjSetPaletteColors(arg1->unk0, 0, 0);
        dobjSetPaletteColors(arg1->unk4, 0, 0);
        arg0->unk90 = 0;
        gobjSetMidProc((s32)arg0, (void *)encounterBannerFlash);
    }
}
