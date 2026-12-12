#include "context.h"

struct obj018Part2Slide_Struct_C {
    u8 pad[0xC];
    f32 unkC;
};

struct obj018Part2Slide_Struct_B {
    u8 pad[0x30];
    struct obj018Part2Slide_Struct_C *unk30;
};

struct obj018Part2Slide_Struct_A {
    u8 pad[0x8];
    struct obj018Part2Slide_Struct_B *unk8;
};

struct obj018Part2Slide_Struct_Self {
    u8 pad[0x94];
    s16 unk94;
};

extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s16 D_801BBD84;
extern void obj018PartsGrow();

void obj018Part2Slide(struct obj018Part2Slide_Struct_Self *arg0, struct obj018Part2Slide_Struct_A *arg1) {
    s16 temp_v1;
    struct obj018Part2Slide_Struct_C *temp_v0;

    temp_v0 = arg1->unk8->unk30;
    temp_v0->unkC = (f32) ((f64) temp_v0->unkC - (0.16666666666666666));
    temp_v1 = arg0->unk94;
    arg0->unk94 = temp_v1 - 1;
    if (temp_v1 == 0) {
        arg1->unk8->unk30->unkC = 342.0f;
        objSetDobjKindModel(arg0, 0, 0x80, 6);
        objSetDobjKindModel(arg0, 1, 0x80, 7);
        arg0->unk94 = 0x3F;
        D_801BBD84 = 1;
        gobjSetMidProc(arg0, obj018PartsGrow);
    }
}
