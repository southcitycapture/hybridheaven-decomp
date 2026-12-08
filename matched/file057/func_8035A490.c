#include "common.h"
extern void *func_8013A334(void *, void *, void *, u16);
typedef struct func_8035A490_Obj { u8 pad[0x4C]; u8 unk4C; u8 pad2[0x5C-0x4D]; s32 unk5C; } func_8035A490_Obj;
typedef struct func_8035A490_Struct { f32 x, y, z; } func_8035A490_Struct;

extern f32 func_8002FC20(f32);
extern u16 D_80089358;

func_8035A490_Struct func_8035A490(func_8035A490_Obj *arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    s32 t;
    func_8035A490_Struct pos;
    f32 dx;
    f32 dz;
    f32 d;
    f32 k;

    t = arg1->unk5C;
    func_8013A334(&pos, arg2, t, 1);
    dx = pos.x - arg3;
    dz = pos.z - arg5;
    d = func_8002FC20(dx * dx + dz * dz);
    k = (f32)((f64)arg1->unk4C + 5.0);
    if (D_80089358 & 1) {
        k *= -1.0f;
    }
    pos.x += (k * dz) / d;
    pos.z += (-k * dx) / d;
    return pos;
}
