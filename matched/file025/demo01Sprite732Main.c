#include "context.h"

typedef struct demo01Sprite732Main_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo01Sprite732Main_Struct3;

typedef struct demo01Sprite732Main_Struct2 {
    u8 pad0[0x30];
    demo01Sprite732Main_Struct3 *unk30;
} demo01Sprite732Main_Struct2;

typedef struct demo01Sprite732Main_Struct {
    u8 pad0[0x90];
    s8 unk90;
    s8 unk91;
    s8 unk92;
    u8 pad93[9];
    u16 unk9C;
    u8 pad9E[10];
    demo01Sprite732Main_Struct2 *unkA8;
} demo01Sprite732Main_Struct;

extern s32 D_801DA2A0[];

void demo01Sprite732Main(demo01Sprite732Main_Struct *arg0, demo01Sprite732Main_Struct2 **arg1) {
    s8 temp_v1;
    s8 temp_a1;
    s8 temp_a2;
    demo01Sprite732Main_Struct2 *temp_v0;
    u32 temp_idx;

    temp_idx = arg0->unk9C % 3U;
    kindGetSegAddr(arg0, (u8 *)arg1[0]->unk30 + 0x40, 0x2DC, D_801DA2A0[temp_idx]);
    temp_v1 = arg0->unk90;
    temp_v0 = arg0->unkA8;
    temp_a1 = arg0->unk91;
    temp_a2 = arg0->unk92;
    arg1[0]->unk30->unk4 = temp_v0->unk30->unk4 + (f32)temp_v1;
    arg1[0]->unk30->unk8 = temp_v0->unk30->unk8 + (f32)temp_a1;
    arg1[0]->unk30->unkC = temp_v0->unk30->unkC + (f32)temp_a2;
    if (arg1[0]->unk30->unk8 < 0.0f) {
        gobjDestroy(arg0, temp_a1, temp_a2);
    }
    arg0->unk9C = arg0->unk9C + 1;
    arg0->unk9C = arg0->unk9C & 3;
}
