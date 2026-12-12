#include "context.h"

typedef struct demo27Sprite882Init_StructB {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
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
} demo27Sprite882Init_StructB;

typedef struct demo27Sprite882Init_StructA {
    u8 pad[0x30];
    demo27Sprite882Init_StructB *unk30;
} demo27Sprite882Init_StructA;

typedef struct demo27Sprite882Init_StructP {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
} demo27Sprite882Init_StructP;

extern u8 D_801D9C10[];
extern u8 D_801DAA00[];
extern f32 D_801DD304;

void demo27Sprite882Init(demo27Sprite882Init_StructP *arg0, demo27Sprite882Init_StructA **arg1) {
    f32 k;
    f32 x;
    f32 y;
    f32 z;

    dobjCreate((s32)arg0, D_801DAA00);
    gobjCollectDobjs((s32)arg0);
    (*arg1)->unk30->unk30 = 0;
    (*arg1)->unk30->unk28 = D_801D9C10;
    (*arg1)->unk30->unk0 = 0;
    (*arg1)->unk30->unk2C = 0;
    kindGetSegAddr(arg0, (*arg1)->unk30->unk40, 0x372, 0);
    k = 0.0500000007f;
    (*arg1)->unk30->unk4 =arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = arg0->unk9C * k;
    (*arg1)->unk30->unk1C = arg0->unkA0 * k;
    (*arg1)->unk30->unk20 = arg0->unkA4 * k;
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = (u32)(arg0->unkA8 * 255.0f);
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0xFF;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    x = arg0->unk90 - D_801E0650[0];
    y = arg0->unk94 - D_801E0650[1];
    z = arg0->unk98 - D_801E0650[2];
    arg0->unkA8 = func_8002FC20(x * x + y * y + z * z) / D_801DA6EC;
    gobjSetMidProc((s32)arg0, (void (*)(void))demo27Sprite882Main);
}
