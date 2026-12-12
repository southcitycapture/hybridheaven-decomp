#include "context.h"

typedef struct itemGetPopupInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupInit_StructB;
typedef struct itemGetPopupInit_StructA {
    u8 pad0[0x30];
    itemGetPopupInit_StructB *unk30;
} itemGetPopupInit_StructA;
typedef struct itemGetPopupInit_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupInit_StructG;

extern s32 fileLoadThrottled(s32, s32, s32);
extern s32 camera_create(u16);
extern itemGetPopupInit_StructA *itemCreateModelById(s32, u8, f32, f32, f32, s32);
extern void itemHighlightCreate(s32, void *, u8);
extern s32 gobjCreateChild(s32, void *);
extern s32 itemGetName(u8);
extern void camProjectScreen(s32, s32, s32, s32, f32 *, f32 *);
extern itemGetPopupInit_StructG *D_801BBCD8;
extern u8 D_80388968[];
extern s16 D_803889B4;
extern const u8 D_803894F0[];
extern f32 D_80389510;
extern itemGetPopupInit_StructA *D_8038A910;
extern u8 itemGetPopupMain[];

void itemGetPopupInit(s32 arg0, s32 arg1) {
    f32 sp44;
    f32 sp40;
    u8 sp3F;

    if (fileLoadThrottled(arg0, 0xC1, 0) != 0) {
        camera_create(0x10);
        D_803889B4 = 0;
        sp3F = *(u16 *)&D_8038A918 & 0xFF;
        D_8038A910 = itemCreateModelById(arg0, sp3F, 225.0f, 80.0f, 0.0f, 1);
        camProjectScreen(D_801BBCD8->unk2C, *(s32 *)&D_8038A918.unk4, *(s32 *)&D_8038A918.unk8, *(s32 *)&D_8038A918.unkC, &sp44, &sp40);
        if (sp44 < 0.0f) {
            sp44 = 0.0f;
        }
        if (sp40 < 0.0f) {
            sp40 = 0.0f;
        }
        D_8038A910->unk30->unk4 = sp44;
        D_8038A910->unk30->unk8 = sp40;
        D_8038A910->unk30->unk20 = (0.013129999861121178f);
        D_8038A910->unk30->unk18 = D_8038A910->unk30->unk1C = D_8038A910->unk30->unk20;
        itemHighlightCreate(arg0, D_8038A910, sp3F);
        D_8038A90C = gobjCreateChild(arg0, D_80388968);
        {
            extern void msgPrintf();
            msgPrintf(0xF, 0x7D0, 0xB0, D_803894F0, 4, 0, itemGetName(sp3F));
        }
        gobjSetMidProc(arg0, itemGetPopupMain);
    }
}
