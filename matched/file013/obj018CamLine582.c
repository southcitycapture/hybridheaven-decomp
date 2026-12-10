#include "common.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void func_80020744(s32);
extern s32 func_8011AAF4(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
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
void obj018Part2Slide(struct obj018Part2Slide_Struct_Self *arg0, struct obj018Part2Slide_Struct_A *arg1);

typedef struct obj018CamLine582_Struct_Pos {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} obj018CamLine582_Struct_Pos;

typedef struct obj018CamLine582_Struct_G {
    u8 pad0[0x2C];
    obj018CamLine582_Struct_Pos *unk2C;
} obj018CamLine582_Struct_G;

typedef struct obj018CamLine582_Struct_C {
    u8 pad0[0x12];
    s16 unk12;
} obj018CamLine582_Struct_C;

typedef struct obj018CamLine582_Struct_B {
    u8 pad0[0x30];
    obj018CamLine582_Struct_C *unk30;
} obj018CamLine582_Struct_B;

typedef struct obj018CamLine582_Struct_A {
    u8 pad0[0x8];
    obj018CamLine582_Struct_B *unk8;
} obj018CamLine582_Struct_A;

typedef struct obj018CamLine582_Struct_Self {
    u8 pad0[0x94];
    s16 unk94;
} obj018CamLine582_Struct_Self;

extern obj018CamLine582_Struct_G *D_801BBCD0;
extern u8 D_80249A54[];
void obj018CamLine582(obj018CamLine582_Struct_Self *arg0, obj018CamLine582_Struct_A *arg1) {
    f32 dx;
    f32 dz;
    obj018CamLine582_Struct_Pos *pos;

    pos = D_801BBCD0->unk2C;
    dx = (677.0f) - pos->unk4;
    dz = 332.0f - pos->unkC;
    if (!((dx * dx) + (dz * dz) > 100.0f)) {
        if (func_8011AAF4(D_80249A54, 0x246, (s32)arg0, 0, 1, 0.0f, (681.0f), 25.0f, 294.0f, 0.0f, 672.0f, 22.0f, (363.0f), 0.0f, 35.0f, -1, -1) == 0) {
            arg0->unk94 = 0x12;
            arg1->unk8->unk30->unk12 = 0x1000;
            func_80020744(0x1BD);
            gobjSetMidProc(arg0, obj018Part2Slide);
        }
    }
}
