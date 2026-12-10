#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void func_8038BE98(f32);
extern void func_8038BEC8(f32);
extern void func_8038D28C(s32);
s32 demo19Cut1Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    func_8038BEC8(5.0f);
    func_8038BE98(33.2999992f);
    demoCamSetEye((-193.600006f), 12.5f, -10.8f);
    D_8038BD88((-199.600006f), 14.5f, -40.2f);
    func_8038D28C(0x72);
    return 1;
}
