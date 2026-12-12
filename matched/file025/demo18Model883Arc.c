#include "common.h"
#define EX_759 extern
#define EX_760 extern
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
typedef struct demo18Sprite733BInit_Inner {
    s16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    void *unk28;
    s16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo18Sprite733BInit_Inner;
typedef struct demo18Sprite733BInit_Outer {
    u8 pad[0x30];
    demo18Sprite733BInit_Inner *unk30;
} demo18Sprite733BInit_Outer;


void demo18Model883Arc(demo15Sprite733Create_Struct *arg0, demo18Sprite733BInit_Outer **arg1)
{
    u32 count;
    f32 gravity;
    f32 velocity;
    f32 ratio;
    f32 x0;
    f32 x1;
    f32 z0;
    f32 z1;
    f32 y;
    f32 dx;
    f32 dz;
    f32 dist;
    s16 ang;

    velocity = arg0->unkA4;
    gravity = arg0->unkA8;
    count = arg0->unkB0;
    ratio = (f32)arg0->unkB0 / (f32)arg0->unkB2;
    x0 = arg0->unk90;
    x1 = arg0->unk98;
    z0 = arg0->unk94;
    z1 = arg0->unk9C;
    y = arg0->unkA0;
    (*arg1)->unk30->unk4 = x0 + (x1 - x0) * ratio;
    (*arg1)->unk30->unkC = z0 + (z1 - z0) * ratio;
    (*arg1)->unk30->unk8 = (f32)count * velocity + y - 0.5f * (gravity * (f32)(count * count));
    dx = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    dz = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    ang = mathAtan2Tbl13(dx, dz);
    (*arg1)->unk30->unk12 = (ang + 0x1000) & 0x1FFF;
    dist = func_8002FC20(dx * dx + dz * dz);
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34, dist) & 0x1FFF;
    arg0->unkB0 = arg0->unkB0 + 1;
    if (arg0->unkB2 < arg0->unkB0) {
        gobjDestroy((s32)arg0);
    }
}
