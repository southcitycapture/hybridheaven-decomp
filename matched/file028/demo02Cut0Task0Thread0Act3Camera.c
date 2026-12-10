#include "context.h"
extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);

extern f32 D_8020876C;
extern f32 D_80208770;
extern f32 D_80208774;

s32 demo02Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(0.400000006f, 1.10000002f, 90.2f);
    D_8038BD88(0.100000001f, 6.5f, 57.3f);
    return 4;
}
