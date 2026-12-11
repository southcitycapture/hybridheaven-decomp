#include "common.h"
extern f32 func_8001EAD0(s16);

typedef struct sndPlayPositionalScaled_StructPos {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} sndPlayPositionalScaled_StructPos;
typedef struct sndPlayPositionalScaled_StructMid {
    u8 pad[0x2C];
    sndPlayPositionalScaled_StructPos *unk2C;
} sndPlayPositionalScaled_StructMid;
extern sndPlayPositionalScaled_StructMid *D_801BBCD8;
extern s32 func_8001EF38(f32, f32);
extern void func_800207D0(u16, s32, s32);
extern f32 func_8002FC20(f32);

void sndPlayPositionalScaled(Vec3f pos, u16 arg3, f32 arg4) {
    u8 pan;
    s16 angle;
    f32 d;
    f32 m;
    f32 dx, dy, dz;
    u32 v;
    sndPlayPositionalScaled_StructPos *p;
    s32 other;

    if (arg3 != 0) {
        p = D_801BBCD8->unk2C;
        dx = pos.x - p->unk30;
        dy = pos.y - p->unk34;
        dz = pos.z - p->unk38;
        d = dx * dx + dy * dy + dz * dz;
        d = func_8002FC20(d);
        if (d < 21.0) {
            v = 0xC8;
        } else {
            v = (s32)(39800.0 / (d + 178.0)) & 0xFF;
        }
        if ((f64)arg4 < 0.0) {
            arg4 = 0.0f;
        }
        m = (f32)v * arg4;
        if (255.0 < (f64)m) {
            m = 255.0f;
        }
        p = D_801BBCD8->unk2C;
        angle = func_8001EF38(pos.z - p->unk38, pos.x - p->unk30);
        p = D_801BBCD8->unk2C;
        other = func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30);
        if ((s16)(angle - other) & 0x1000) {
            angle = ((s16)(angle - other) & 0x1FFF) - 0x2000;
        } else {
            angle = (s16)(angle - other) & 0x1FFF;
        }
        pan = (u32)((f64)func_8001EAD0(angle) * 63.0 + 64.0);
        func_800207D0(arg3, pan, (s32)m & 0xFF);
    }
}
