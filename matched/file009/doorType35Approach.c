#include "common.h"

struct doorType35Approach_Inner {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct doorType35Approach_Outer {
    u8 pad[0x2C];
    struct doorType35Approach_Inner *unk2C;
};

struct doorType35Approach_Obj {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
};

extern struct doorType35Approach_Outer *D_801BBCD8;
extern u8 D_801E37F0[];

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

s32 doorType35Approach(struct doorType35Approach_Obj *arg0, s32 arg1) {
    struct doorType35Approach_Inner *temp_v0;
    f32 zero;

    zero = 0.0f;
    temp_v0 = D_801BBCD8->unk2C;
    camera_changeEX(D_801E37F0, 0xD1, arg0, 0, 1, zero, D_801BBCD8->unk2C->unk30, temp_v0->unk34, temp_v0->unk38, zero, temp_v0->unk3C, temp_v0->unk40, temp_v0->unk44, zero, 35.0f, -1, -1);
    arg0->unk93 = 1;
    arg0->unk94 = zero;
    return 0;
}
