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
typedef struct demo15Sprite733Create_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
} demo15Sprite733Create_Struct;
typedef struct demo10Sprite1138Main_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} demo10Sprite1138Main_Inner;
typedef struct demo10Sprite1138Main_Outer {
    u8 pad[0x30];
    demo10Sprite1138Main_Inner *unk30;
} demo10Sprite1138Main_Outer;


extern s32 D_801DAA20[];

typedef struct demo10Sprite1138Main_StructDelta {
    f32 z;
    f32 x;
    f32 y;
    f32 horizontalDistance;
} demo10Sprite1138Main_StructDelta;

void demo10Sprite1138Main(demo15Sprite733Create_Struct *arg0, demo10Sprite1138Main_Outer **arg1)
{
    demo10Sprite1138Main_StructDelta delta;
    demo18Sprite733AInit_StructD *camera;
    f32 r;

    r = ((f32) ((u32) arg0->unkB0)) / ((f32) ((u32) arg0->unkB2));
    kindGetSegAddr(arg0, ((u8 *) (*arg1)->unk30) + 0x40, 0x472, D_801DAA20[((u32) (12.0f * r)) % 12U]);
    camera = D_801BBCD8->unk2C;
    delta.x = camera->unk3C - camera->unk30;
    delta.z = camera->unk44 - camera->unk38;
    (*arg1)->unk30->unk12 = ((s16) mathAtan2Tbl13(delta.x, delta.z) + 0x1000) & 0x1FFF;
    delta.horizontalDistance = func_8002FC20((delta.x * delta.x) + (delta.z * delta.z));
    delta.y = D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(delta.y, delta.horizontalDistance) & 0x1FFF;
    arg0->unkB0 = arg0->unkB0 + 1;
    if (arg0->unkB0 >= arg0->unkB2) {
        gobjDestroy((s32) arg0);
    }
}
