#include "common.h"
extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);


extern f32 D_801E7104;
extern f32 D_801E7108;
extern f32 D_801E710C;
extern f32 D_801E7110;
extern f32 D_801E7114;
extern f32 D_801E7118;

s32 demo12Cut0Task0Thread0Act22Camera(s32 arg0, s32 arg1) {
    f32 a = (-41.4000015f);
    f32 b = 10.6999998f;
    f32 c = 40.5f;
    f32 d = 39.5999985f;
    if (D_8038C17C(0.0f, 2.0f, -30.0f, 2.6f, 23.8999996f, (-32.7999992f), 1.5f, 22.7999992f, a, b, c, a, b, c, d, d) != 0) {
        D_8038C158();
        return 0x17;
    }
    return 0x16;
}
