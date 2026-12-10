#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801E5968;
extern f32 D_801E596C;
extern f32 D_801E5970;
extern f32 D_801E5974;
extern f32 D_801E5978;
extern f32 D_801E597C;
extern f32 D_801E5980;
extern f32 D_801E5984;
extern f32 D_801E5988;

s32 demo26Cut0Task0Thread0Act3Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    a = 3.29999995f;
    b = 5.80000019f;
    c = 41.7999992f;
    d = 33.2999992f;
    if (D_8038C17C(0.0f, 3.69999981f, -33.0f, 15.0f, (-17.2000008f), (-14.1000004f), 10.3000002f, 13.1000004f, a, b, c, a, b, c, d, d) != 0) {
        return 4;
    }
    return 3;
}
