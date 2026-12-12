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
extern s32 gDemo27Sprite1139On;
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


typedef struct demo27Sprite1139Main_Struct {
    u8 pad[0xB0];
    u16 unkB0;
    u16 unkB2;
} demo27Sprite1139Main_Struct;

extern s32 D_801DA560[];

void demo27Sprite1139Main(demo27Sprite1139Main_Struct *arg0, demo27Sprite1139Init_Struct2 **arg1) {
    f32 sp24;
    f32 sp20;
    f32 x;
    f32 z;
    f32 ratio;
    demo27Sprite1139Init_Struct4 *p;
    demo27Sprite1139Init_Struct3 *q;

    ratio = (f32)(u32)arg0->unkB0 / (f32)(u32)arg0->unkB2;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x473,
        D_801DA560[(u32)(8.0f * ratio) & 7]);
    (*arg1)->unk22 = 1;
    p = D_801BBCD8->unk2C;
    x = p->unk3C - p->unk30;
    z = p->unk44 - p->unk38;
    sp24 = x;
    sp20 = z;
    (*arg1)->unk30->unk12 = (s16)(((s16)mathAtan2Tbl13(x, z) + 0x1000) & 0x1FFF);
    z = func_8002FC20(sp24 * sp24 + sp20 * sp20);
    p = D_801BBCD8->unk2C;
    (*arg1)->unk30->unk10 = (s16)(mathAtan2Tbl13(p->unk40 - p->unk34, z) & 0x1FFF);
    q = (*arg1)->unk30;
    q->unk4C = (u8)(q->unk4C + 1);
    q = (*arg1)->unk30;
    q->unk4D = (u8)(q->unk4D + 1);
    q = (*arg1)->unk30;
    q->unk4E = (u8)(q->unk4E + 1);
    q = (*arg1)->unk30;
    q->unk4C &= 0xFF;
    q = (*arg1)->unk30;
    q->unk4D &= 0xFF;
    q = (*arg1)->unk30;
    q->unk4E &= 0xFF;
    arg0->unkB0++;
    arg0->unkB0 %= arg0->unkB2;
    if (gDemo27Sprite1139On == 0) {
        gobjDestroy(arg0);
    }
}
