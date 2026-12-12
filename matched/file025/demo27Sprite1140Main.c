#include "common.h"
typedef struct demo27Sprite1139Init_Struct4 {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo27Sprite1139Init_Struct4;
typedef struct demo27Sprite1139Init_Struct5 {
    u8 pad0[0x2C];
    demo27Sprite1139Init_Struct4 *unk2C;
} demo27Sprite1139Init_Struct5;
extern demo27Sprite1139Init_Struct5 *D_801BBCD8;
extern void gobjDestroy();
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern void kindGetSegAddr(void *arg0, u8 *arg1, s32 arg2, s32 arg3);
typedef struct demo27Sprite1139Init_Struct3 {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0xC];
    u8 unk40[8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo27Sprite1139Init_Struct3;
typedef struct demo27Sprite1139Init_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    demo27Sprite1139Init_Struct3 *unk30;
} demo27Sprite1139Init_Struct2;


typedef struct demo27Sprite1140Main_Struct {
    u8 pad[0xA8];
    u16 unkA8;
    u16 unkAA;
    u8 padAC[4];
    u16 unkB0;
    u16 unkB2;
} demo27Sprite1140Main_Struct;

extern s32 D_801DA5A4[];

void demo27Sprite1140Main(demo27Sprite1140Main_Struct *arg0, demo27Sprite1139Init_Struct2 **arg1) {
    f32 dist2;
    f32 distance;
    f32 sp24;
    f32 sp20;
    demo27Sprite1139Init_Struct4 *temp;
    s32 index;
    f32 ratio;

    ratio = (f32)arg0->unkB0 / (f32)arg0->unkB2;
    index = (u32)(8.0f * ratio);
    if (++arg0->unkA8 > arg0->unkAA) {
    index &= 7;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x474, D_801DA5A4[index]);
    (*arg1)->unk22 = 1;
    sp24 = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    sp20 = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    (*arg1)->unk30->unk12 = ((s16)mathAtan2Tbl13(sp24, sp20) + 0x1000) & 0x1FFF;
    dist2 = sp24 * sp24 + sp20 * sp20;
    distance = func_8002FC20(dist2);
    temp = D_801BBCD8->unk2C;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(temp->unk40 - temp->unk34, distance) & 0x1FFF;
    if (++arg0->unkB0 > arg0->unkB2) {
        gobjDestroy(arg0);
    }
    }
}
