#include "common.h"

struct doorType32Approach_Inner {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct doorType32Approach_Outer {
    u8 pad[0x2C];
    struct doorType32Approach_Inner *unk2C;
};

struct doorType32Approach_Obj {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
};

extern struct doorType32Approach_Outer *D_801BBCD8;
extern u8 D_801E37B0[];

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

s32 doorType32Approach(struct doorType32Approach_Obj *arg0, s32 arg1) {
    struct doorType32Approach_Inner *temp_v0;
    f32 zero;

    zero = 0.0f;
    temp_v0 = D_801BBCD8->unk2C;
    camera_changeEX(D_801E37B0, 0xC0, arg0, 0, 1, zero, D_801BBCD8->unk2C->unk30, temp_v0->unk34, temp_v0->unk38, zero, temp_v0->unk3C, temp_v0->unk40, temp_v0->unk44, zero, 35.0f, -1, -1);
    arg0->unk93 = 1;
    arg0->unk94 = zero;
    return 0;
}
