#include "common.h"
extern f64 func_80034C24();
s32 func_801C0B8C(u64 time);
extern void func_801C0D04(s32, s32);
extern void func_801C0EB0(s32, s32);
extern u64 func_801C0F18(s32, s32);
extern void func_801CCE88(s32, s32, s32, s32);
extern void func_801CCEC8(s32, s32, s32, s32);
typedef struct {
    f32 v[10];
} func_801F4134_Struct;


extern func_801F4134_Struct D_801FBBD8;
extern func_801F4134_Struct D_801FBC00;
typedef struct { u32 frame; f32 deadline; } func_801EA6F0_StructState;
extern func_801EA6F0_StructState D_801FB42C;

s32 func_801EA6F0(s32 arg0, s32 arg1) {
    func_801F4134_Struct a;
    func_801F4134_Struct b;
    u64 ticks;
    s32 c;
    f32 f;
    func_801EA6F0_StructState *state = &D_801FB42C;

    if (func_801C0B8C(0x057A897A) != 0) {
        a = D_801FBBD8;
        b = D_801FBC00;
        ticks = func_801C0F18(1, 0);
        if (state->deadline < (f32)(func_80034C24(ticks) / 1000000.0)) {
            state->frame = (state->frame + 1) % 10U;
            state->deadline += a.v[state->frame];
        }
        {
            f = b.v[state->frame] * 100.0f;
            c = (u8)f;
            func_801CCE88(1, 0, 0, c);
            func_801CCEC8(1, 0x50, -0x14, 0);
            func_801CCE88(2, 0, 0, (u8)c);
            func_801CCEC8(2, -0x50, -0x14, 0);
        }
        if (func_801C0B8C(0x05F49B7A) != 0) {
            func_801CCE88(1, 0, 0, 0);
            func_801CCE88(2, 0, 0, 0);
            func_801C0EB0(1, 0);
            return 6;
        }
        return 5;
    }
    func_801C0D04(1, 0);
    state->frame = 0;
    state->deadline = 0.0f;
    return 5;
}
