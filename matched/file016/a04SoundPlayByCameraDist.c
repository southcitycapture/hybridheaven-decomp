#include "context.h"

typedef struct a04SoundPlayByCameraDist_StructInner {
    u8 pad[0x30];
    f32 x;
    f32 y;
    f32 z;
} a04SoundPlayByCameraDist_StructInner;

typedef struct a04SoundPlayByCameraDist_StructOuter {
    u8 pad[0x2C];
    a04SoundPlayByCameraDist_StructInner *inner;
} a04SoundPlayByCameraDist_StructOuter;

extern a04SoundPlayByCameraDist_StructOuter *D_801BBCD8;
extern f32 D_8024F100;
extern f32 func_8012FFDC(f32, f32, f32, f32, f32, f32);
extern void sndPlayVol(u16, s32);

void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3) {
    a04SoundPlayByCameraDist_StructInner *p;
    s32 value;

    p = D_801BBCD8->inner;
    value = (s32)(255.0f - func_8012FFDC(arg0, arg1, *(f32 *)&arg2, p->x, p->y, p->z) * 0.318749994f);
    if (value > 0) {
        sndPlayVol((u16)arg3, value & 0xFF);
    }
}
