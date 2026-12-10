#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void func_8038BE98(f32);
s32 demo10Cut0Task0Thread0Act20Camera(s32 arg0, s32 arg1) {
    func_8038BE98(14.1999998f);
    demoCamSetEye(52.0999985f, 15.6000004f, 25.3f);
    D_8038BD88(44.5f, 16.1000004f, 44.6f);
    return 0x15;
}
