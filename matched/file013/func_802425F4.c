#include "common.h"
typedef struct func_80241AF0_StructBBBF0 {
    u8 pad0[0x192];
    s16 unk192;
    s16 unk194;
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad1[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad2[0xF04 - 0xF02];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad3[0xF10 - 0xF0E];
    s32 unkF10;
} func_80241AF0_StructBBBF0;
extern struct func_80241AF0_StructBBBF0 D_801BBBF0;
extern f32 func_8001518C(f32);
extern f32 func_80029280(f32);
extern f32 func_80032720(f32);
struct func_802425F4_StructA { u8 pad[0x90]; f32 unk90; };
struct func_802425F4_StructB {
    u8 pad0[0xF20];
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25, unkF26, unkF27, unkF28;
    u8 pad1[0xF32 - 0xF29];
    u8 unkF32, unkF33, unkF34;
};

void func_802425F4(struct func_802425F4_StructA *arg0, s32 arg1) {
    f32 t;

    arg0->unk90 = (f32)((f64)arg0->unk90 + (0.2));
    t = func_80029280(func_8001518C(arg0->unk90)) * 40.0f;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF26 = (s32)(t + 40.0f);
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF28 = 0x28;
    t = func_80032720(func_8001518C(arg0->unk90)) * 40.0f;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF27 = (s32)(t + 40.0f);
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF32 = 0x50;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF33 = 0;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF34 = 0;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF20 = (u16)(u32)(func_80029280(func_8001518C(arg0->unk90)) * 40.0f) + 0x96;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF21 = 0x80;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF22 = 0x80;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF23 = 0xFF;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF24 = 0;
    ((struct func_802425F4_StructB *)&D_801BBBF0)->unkF25 = 0;
}
