#include "common.h"
extern f64 func_80034C24();
extern s32 func_801C0DE4(s32, s32, f32);
extern u64 func_801C0F18(s32, s32);
extern void func_801C0EB0();
void func_801CCE50(u8 arg0, u8 arg1, u8 arg2);
f32 func_801CDBD4(f32 arg0, f32 arg1, f32 arg2);

extern f64 D_801DD3F8;

#define DPRINT(args) ((void)(args))

typedef struct func_801CD378_Struct {
    f32 r;
    f32 g;
    f32 b;
} func_801CD378_Struct;

s32 func_801CD378(f32 time, f32 r0, f32 g0, f32 b0, f32 r1, f32 g1, f32 b1) {
    func_801CD378_Struct col;
    f32 t;
    u8 r;
    u8 g;

    if (func_801C0DE4(1, 0x56D8, time) != 0) {
        func_801C0EB0(1, 0x56D8);
        return 1;
    }
    t = (f32)(func_80034C24(func_801C0F18(1, 0x56D8)) / D_801DD3F8) / time;
    r = func_801CDBD4(r0, r1, t);
    g = func_801CDBD4(g0, g1, t);
    DPRINT((col));
    func_801CCE50(r, g, func_801CDBD4(b0, b1, t));
    return 0;
}
