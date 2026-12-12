#include "common.h"
extern s32 D_801BBCD0;
extern f32 mathSinTbl13(s16);
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);

struct a05Sound189Update3d_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[0x20];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad40[4];
    f32 unk44;
};
struct a05Sound189Update3d_StructA {
    u8 pad0[0x2C];
    struct a05Sound189Update3d_StructB *unk2C;
};
extern void sndSetParam(s32, s32, s16);
extern struct a05Sound189Update3d_StructA *D_801BBCD8;

void a05Sound189Update3d(f32 arg0, f32 arg1, f32 arg2) {
    f32 x;
    f32 y;
    f32 z;
    s16 diff;
    s16 angle;

    angle = mathAtan2Tbl13(D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38);
    diff = angle - mathAtan2Tbl13(arg0 - (*(struct a05Sound189Update3d_StructA **)&D_801BBCD0)->unk2C->unk4,
                                 arg2 - (*(struct a05Sound189Update3d_StructA **)&D_801BBCD0)->unk2C->unkC);
    sndSetParam(0x189, 2, mathSinTbl13(diff & 0x1FFF) * 127.0f);
    x = arg0 - D_801BBCD8->unk2C->unk30;
    y = arg1 - D_801BBCD8->unk2C->unk34;
    z = arg2 - D_801BBCD8->unk2C->unk38;
    sndSetParam(0x189, 1, (func_8002FC20(x * x + y * y + z * z) - 200.0f) / 250.0f * -64.0f);
}
