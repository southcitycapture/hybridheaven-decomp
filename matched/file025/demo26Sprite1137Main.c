#include "common.h"
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;
extern struct demo18Sprite733AInit_StructE *D_801BBCD8;
extern void gobjDestroy(s32 arg0);
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern void kindGetSegAddr(void *, s32 *, s32, s32);


typedef struct demo26Sprite1137Main_StructObj {
    u8 pad[0xB0];
    u16 unkB0;
    u16 unkB2;
} demo26Sprite1137Main_StructObj;

typedef struct demo26Sprite1137Main_StructSub {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} demo26Sprite1137Main_StructSub;

typedef struct demo26Sprite1137Main_StructHold {
    u8 pad[0x30];
    demo26Sprite1137Main_StructSub *unk30;
} demo26Sprite1137Main_StructHold;

typedef struct demo26Sprite1137Main_StructDelta {
    f32 z;
    f32 x;
    f32 y;
    f32 horizontal;
} demo26Sprite1137Main_StructDelta;

extern s32 D_801DA9C0[];

void demo26Sprite1137Main(demo26Sprite1137Main_StructObj *arg0, demo26Sprite1137Main_StructHold **arg1)
{
    demo26Sprite1137Main_StructDelta delta;
    f32 r;
    s16 yaw;
    u32 phase;

    r = ((f32) ((u32) arg0->unkB0)) / ((f32) ((u32) arg0->unkB2));
    phase = (u32) (8.0f * r);
    kindGetSegAddr(arg0, ((u8 *) (*arg1)->unk30) + 0x40, 0x471, D_801DA9C0[phase & 7]);
    delta.x = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    delta.z = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    yaw = mathAtan2Tbl13(delta.x, delta.z);
    (*arg1)->unk30->unk12 = (yaw + 0x1000) & 0x1FFF;
    delta.horizontal = func_8002FC20((delta.x * delta.x) + (delta.z * delta.z));
    delta.y = D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(delta.y, delta.horizontal) & 0x1FFF;
    arg0->unkB0++;
    if (arg0->unkB0 >= arg0->unkB2) {
        gobjDestroy((s32) arg0);
    }
}
