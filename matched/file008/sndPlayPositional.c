#include "common.h"
typedef struct battleStartFromField_StructPos {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} battleStartFromField_StructPos;
typedef struct battleStartFromField_StructMid {
    u8 pad[0x2C];
    battleStartFromField_StructPos *unk2C;
} battleStartFromField_StructMid;
extern battleStartFromField_StructMid *D_801BBCD8;

extern f32 mathSinTbl13(s32);
extern s16 mathAtan2Tbl13(f32, f32);
extern void sndRequest(u16, s32, s32);
extern f32 func_8002FC20(f32);
extern f64 D_8018CB00;
extern f64 D_8018CB08;
extern f64 D_8018CB10;
extern f64 D_8018CB18;

s32 sndPlayPositional(f32 arg0, f32 arg1, f32 arg2, u16 arg3, f32 arg4, f32 arg5) {
    s16 other;
    s16 angle;
    f32 d;
    f32 m;
    f32 dx, dy, dz;
    u32 v;
    battleStartFromField_StructPos *p;

    if (arg3 != 0) {
        p = D_801BBCD8->unk2C;
        dx = p->unk30 - arg0;
        dy = p->unk34 - arg1;
        dz = p->unk38 - arg2;
        d = dx * dx + dy * dy + dz * dz;
        d = func_8002FC20(d) * arg5;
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
        angle = mathAtan2Tbl13(arg2 - p->unk38, arg0 - p->unk30);
        p = D_801BBCD8->unk2C;
        other = mathAtan2Tbl13(p->unk44 - p->unk38, p->unk3C - p->unk30);
        if ((s16)(angle - other) & 0x1000) {
            angle = ((s16)(angle - other) & 0x1FFF) - 0x2000;
        } else {
            angle = (s16)(angle - other) & 0x1FFF;
        }
        sndRequest(arg3, (u32)((f64)mathSinTbl13(angle) * 63.0 + 64.0) & 0xFF, (s32)m & 0xFF);
    }
    return 1;
}
