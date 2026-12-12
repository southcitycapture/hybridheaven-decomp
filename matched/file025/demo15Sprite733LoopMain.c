#include "common.h"
#define EX_776 extern
#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;
extern struct demo18Sprite733AInit_StructE *D_801BBCD8;
extern s32 D_801DA718;
extern void gobjDestroy(s32 arg0);
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern void kindGetSegAddr(void *, s32 *, s32, s32);
typedef struct demo10Sprite1138Main_Inner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
} demo10Sprite1138Main_Inner;
typedef struct demo10Sprite1138Main_Outer {
    u8 pad[0x30];
    demo10Sprite1138Main_Inner *unk30;
} demo10Sprite1138Main_Outer;


typedef struct demo15Sprite733LoopMain_StructArg {
    u8 pad[0x90];
    u16 unk90;
    u8 pad92[0x16];
    u16 unkA8;
    u16 unkAA;
} demo15Sprite733LoopMain_StructArg;

extern s32 D_801DAA60[];

void demo15Sprite733LoopMain(demo15Sprite733LoopMain_StructArg *arg0, demo10Sprite1138Main_Outer **arg1) {
    s16 yaw;
    f32 dx;
    f32 dz;
    f32 dist;
    u32 index;
    demo18Sprite733AInit_StructD *temp;

    index = (u32)(((f32)(u32)arg0->unkA8 / (f32)(u32)arg0->unkAA) * 20.0f) % 20U;
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x2DD, D_801DAA60[index]);
    dx = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
    dz = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
    yaw = mathAtan2Tbl13(dx, dz) + 0x1000;
    (*arg1)->unk30->unk12 = yaw & 0x1FFF;
    dist = func_8002FC20(dx * dx + dz * dz);
    temp = D_801BBCD8->unk2C;
    (*arg1)->unk30->unk10 = mathAtan2Tbl13(temp->unk40 - temp->unk34, dist) & 0x1FFF;
    arg0->unkA8++;
    if (arg0->unkA8 >= (s32)arg0->unkAA) {
        if (arg0->unk90 != 0) {
            gobjDestroy((s32)arg0);
        } else {
            arg0->unkA8 = 0;
        }
    }
    if (D_801DA718 != 0) {
        gobjDestroy((s32)arg0);
    }
}
