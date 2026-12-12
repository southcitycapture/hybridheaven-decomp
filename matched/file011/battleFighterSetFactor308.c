#include "common.h"
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
struct battleFighterSetFactor308_Struct {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 unk30 : 2;
    u32 pad30b : 21;
    u8 pad1[0x75 - 0x34];
    u8 unk75;
    u8 pad2[0x8A - 0x76];
    u16 unk8A;
    s16 unk8C;
    u8 pad3[2];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u8 pad4[0x308 - 0x96];
    f32 unk308;
};

extern f64 D_8023F980;
void battleFighterSetFactor308(struct battleFighterSetFactor308_Struct *self) {
    struct battleFighterSetFactor308_Struct *a;
    struct battleFighterSetFactor308_Struct *o;
    s16 n;
    u8 *p = (u8 *)self - 0x44C;

    if (p == D_801BBBF0) {
        a = (void *)D_801BC3D8;
    } else {
        a = (void *)D_801BC03C;
    }
    if (p == D_801BBBF0) {
        o = *(void **)(D_801BBBF0 + 0x444);
    } else {
        o = *(void **)(D_801BBBF0 + 0x448);
    }
    n = ((self->unk92 + self->unk94 + self->unk90 + (self->unk30 == 2)) != 0) ? self->unk8C
        : (s16)(((self->unk8A - a->unk92 - a->unk94 - a->unk90 - (a->unk30 == 2)) != 0) ? (u16)a->unk8C : a->unk8A);
    if (n > 0) {
        self->unk308 = n / 10 + 1;
    } else {
        self->unk308 = 1.0f;
    }
    if (o->unk75 == 2) {
        self->unk308 = (f32)((f64)self->unk308 * (1.1));
    }
    if ((f64)self->unk308 > 2.0) {
        self->unk308 = 2.0f;
    }
}
