#include "common.h"
struct AnimT { int id; unsigned short frame; unsigned char pad6[2]; float speed; };
extern f32 func_8002FC20(f32);
extern void func_8013A28C(void *, struct AnimT);
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } func_8036D30C_Anim;
extern func_8036D30C_Anim func_802256E4(s32, s32);
struct func_8036A5AC_Vec {
    f32 x;
    f32 y;
    f32 z;
};
struct func_8036A5AC_Vec func_8036A134(s32 arg1, f32 arg2, f32 arg3);
s32 func_8036A4AC(s32 arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4);
struct func_8036A5AC_Q {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
};
struct func_8036A5AC_P {
    u8 pad0[0x2C];
    struct func_8036A5AC_Q *unk2C;
};


void func_8036A5AC(s32 arg0, struct func_8036A5AC_P **arg1, f32 arg2, f32 arg3) {
    struct func_8036A5AC_Q *v;
    struct func_8036A5AC_Vec out;
    f32 dx;
    f32 dz;
    s32 state;
    func_8036D30C_Anim anim;

    v = (*arg1)->unk2C;
    out = func_8036A134(arg0, arg2, arg3);
    dx = out.x - v->unk4;
    dz = out.z - v->unkC;
    state = func_8036A4AC(arg0, arg1, dx, dz, func_8002FC20(dx * dx + dz * dz));
    anim = func_802256E4(arg0, state & 0xFF);
    func_8013A28C(arg1, *(struct AnimT *)&anim);
}
