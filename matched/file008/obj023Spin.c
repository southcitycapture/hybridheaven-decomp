#include "context.h"

extern u8 D_801BBBF0[];

typedef struct obj023Spin_Inner {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x4C - 0x16];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj023Spin_Inner;

typedef struct obj023Spin_Mid {
    u8 pad0[0x30];
    obj023Spin_Inner *unk30;
} obj023Spin_Mid;

typedef struct obj023Spin_Arg0 {
    u8 pad0[0x24];
    obj023Spin_Mid *unk24;
    u8 pad28[0x90 - 0x28];
    s32 unk90;
    s32 unk94;
    s32 unk98;
} obj023Spin_Arg0;

void obj023Spin(obj023Spin_Arg0 *arg0, obj023Spin_Mid **arg1) {
    obj023Spin_Inner *temp_v0;

    (*arg1)->unk30->unk4C = D_801BBBF0[0xF32];
    (*arg1)->unk30->unk4D = D_801BBBF0[0xF33];
    (*arg1)->unk30->unk4E = D_801BBBF0[0xF34];
    (*arg1)->unk30->unk4F = D_801BBBF0[0xF35];
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk10 = (s16) (temp_v0->unk10 + arg0->unk90);
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk12 = (s16) (temp_v0->unk12 + arg0->unk94);
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk14 = (s16) (temp_v0->unk14 + arg0->unk98);
}
