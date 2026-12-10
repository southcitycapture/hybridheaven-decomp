#include "common.h"
extern void D_8038C158(void);
extern f32 D_801EB168;
extern f32 D_801EB16C;
extern f32 D_801EB170;
extern f32 D_801EB174;
extern f32 D_801EB178;
extern f32 D_801EB17C;
extern f32 D_801EB180;
extern f32 D_801EB184;
extern f32 D_801EB188;

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo13Cut0Task0Thread0Act35Camera(s32 arg0, s32 arg1) {
    f32 v168;
    f32 v16c;
    f32 v170;
    f32 v174;

    v168 = (-64.3000031f);
    v16c = 36.2000008f;
    v170 = (-40.5999985f);
    v174 = 36.7000008f;
    if (D_8038C17C(0.0f, 2.0f, v168, 17.0f, v16c, v168, 18.8999996f, v16c, v170, 2.4000001f, v174, v170, 3.0999999f, v174, 15.6999998f, 15.6999998f) != 0) {
        D_8038C158();
        return 0x24;
    }
    return 0x23;
}
