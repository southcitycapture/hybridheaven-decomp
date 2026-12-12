#include "context.h"

typedef struct demo18Sprite733BInit_Inner {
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
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo18Sprite733BInit_Inner;
typedef struct demo18Sprite733BInit_Outer {
    u8 pad[0x30];
    demo18Sprite733BInit_Inner *unk30;
} demo18Sprite733BInit_Outer;
typedef struct demo18Sprite733BInit_Cam {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} demo18Sprite733BInit_Cam;
typedef struct demo18Sprite733BInit_Root {
    u8 pad[0x2C];
    demo18Sprite733BInit_Cam *unk2C;
} demo18Sprite733BInit_Root;
extern demo18Sprite733AInit_StructE *D_801BBCD8;
extern u8 gDemoBillboard32Dl[];
extern u8 D_801DA950[];
extern u8 demo18Sprite733BMain[];
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);

void demo18Sprite733BInit(demo15Sprite733Create_Struct *arg0, demo18Sprite733BInit_Outer **arg1) {
    demo18Sprite733BInit_Cam *c;
    f32 sp28;
    f32 sp24;

    dobjCreate((s32)arg0, D_801DA950);
    gobjCollectDobjs((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = gDemoBillboard32Dl;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, 0);
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = arg0->unk9C;
    (*arg1)->unk30->unk1C = arg0->unkA0;
    (*arg1)->unk30->unk20 = arg0->unkA4;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = (u32)(arg0->unkA8 * 255.0f);
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    c = D_801BBCD8->unk2C;
    sp28 = c->unk3C - c->unk30;
    sp24 = c->unk44 - c->unk38;
    (*arg1)->unk30->unk12 = (s16)(mathAtan2Tbl13(sp28, sp24) + 0x1000) & 0x1FFF;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, func_8002FC20(sp28 * sp28 + sp24 * sp24)) & 0x1FFF;
    gobjSetMidProc((s32)arg0, (void (*)(void))demo18Sprite733BMain);
}
