#include "context.h"
struct obj018Part2SlideBack_C { u8 pad[0xC]; f32 unkC; u8 pad2[0x22-0x10]; u8 unk22; };
struct obj018Part2SlideBack_A { u8 pad[0x8]; struct obj018Part2SlideBack_B *unk8; };
struct obj018Part2SlideBack_B { u8 pad[0x30]; struct obj018Part2SlideBack_C *unk30; };
struct obj018Part2SlideBack_S { u8 pad[0x2C]; s32 unk2C; u8 pad2[0x94-0x30]; s16 unk94; };
struct obj018Part2SlideBack_R { struct obj018Part2SlideBack_C *unk0; struct obj018Part2SlideBack_C *unk4; struct obj018Part2SlideBack_C *unk8; };
struct obj018Part2SlideBack_R2 { u8 pad[8]; struct obj018Part2SlideBack_B *unk8; };
extern u8 obj018Pulse[];

void obj018Part2SlideBack(struct obj018Part2SlideBack_S *arg0, struct obj018Part2SlideBack_R *arg1) {
    struct obj018Part2SlideBack_C *c;
    extern void gobjSetMidProc();
    extern void func_80133980();
    c = ((struct obj018Part2SlideBack_R2 *)arg1)->unk8->unk30;
    c->unkC = c->unkC + (0.16666666666666666);
    if (arg0->unk94--) {
    } else {
        D_801BBBF0.unk194 = 1;
        D_801BBBF0.unk192 = 2;
        D_801BBBF0.unk198 = (677.0f);
        D_801BBBF0.unk1A0 = 312.0f;
        D_801BBBF0.unkF04 = (0.6f);
        D_801BBBF0.unkF08 = (0.4f);
        D_801BBBF0.unkF10 = 0x0168003E;
        D_801BBBF0.unkF0C = 0x1000;
        D_801BBBF0.unkF00 = 0x1102;
        func_80133980(3);
        c = ((struct obj018Part2SlideBack_R2 *)arg1)->unk8->unk30;
        c->unkC = c->unkC + 1000.0f;
        func_80020744(0x1C7);
        arg0->unk2C = 0;
        arg1->unk0->unk22 = 0;
        arg1->unk4->unk22 = 0;
        arg1->unk8->unk22 = 0;
        gobjSetMidProc(arg0, obj018Pulse, arg1);
    }
}
