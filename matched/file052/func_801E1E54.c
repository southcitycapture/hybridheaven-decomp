#include "context.h"
extern void D_8038BD88(f32 f0, f32 f1, s32 a2);
struct func_801E47B0_Struct *func_801BF6B0(s32 arg0);
extern void func_8038BD50(f32 f0, f32 f1, s32 a2);
extern void func_8038BE98(f32 f);

extern f32 D_801E598C;
extern f32 D_801E5990;
extern f32 D_801E5994;

s32 func_801E1E54(s32 arg0, s32 arg1) {
    if (*(s32 *)((u8 *)func_801BF6B0(4) + 0x3C) >= 6) {
        func_8038BE98(33.2999992f);
        func_8038BD50(0.0f, 10.8000002f, 0x41980000);
        D_8038BD88(0.0f, 15.6999998f, 0x420D999A);
        return 5;
    }
    return 4;
}
