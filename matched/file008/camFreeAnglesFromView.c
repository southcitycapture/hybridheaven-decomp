#include "context.h"

typedef struct camFreeAnglesFromView_Struct {
    u8 pad[0x2C];
    struct camFreeAnglesFromView_Struct2 *p;
} camFreeAnglesFromView_Struct;
typedef struct camFreeAnglesFromView_Struct2 {
    u8 pad[0x30];
    f32 f30, f34, f38, f3C, f40, f44;
} camFreeAnglesFromView_Struct2;

s32 func_8001EF38(f32, f32);
f32 func_8002FC20(f32);
extern s16 gCamFreeYaw;
extern s16 gCamFreePitch;
extern f32 D_801637CC;
extern f32 gCamFreeDist;
extern camFreeAnglesFromView_Struct *D_801BBCD8;

void camFreeAnglesFromView(void) {
    f32 dx, dy, dz, d;

    dx = D_801BBCD8->p->f3C - D_801BBCD8->p->f30;
    dy = D_801BBCD8->p->f40 - D_801BBCD8->p->f34;
    dz = D_801BBCD8->p->f44 - D_801BBCD8->p->f38;
    d = func_8002FC20(dx * dx + dz * dz);
    gCamFreeYaw = func_8001EF38(dz, dx) & 0x1FFF;
    if (func_8001EF38(dy, d) & 0x1000) {
        gCamFreePitch = (func_8001EF38(dy, d) & 0x1FFF) - 0x2000;
    } else {
        gCamFreePitch = func_8001EF38(dy, d) & 0x1FFF;
    }
    D_801637CC = d;
    gCamFreeDist = func_8002FC20(dx * dx + dy * dy + dz * dz);
}
