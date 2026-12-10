#include "common.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801E787C;
extern f32 D_801E7880;
extern f32 D_801E7884;
extern f32 D_801E7888;
extern f32 D_801E788C;
extern f32 D_801E7890;
extern f32 D_801E7894;

s32 demo25Cut0Task0Thread0Act19Camera(s32 arg0, s32 arg1) {
    f32 fv0;
    f32 fv1;

    fv0 = (113.69999694824219f);
    fv1 = (33.29999923706055f);
    if (D_8038C17C(0.0f, 28.5f, 0.0f, 11.0f, (72.80000305175781f), 0.0f, (6.599999904632568f), (20.399999618530273f), 0.0f, (18.100000381469727f), fv0, 0.0f, (9.899999618530273f), fv0, fv1, fv1) != 0) {
        return 0x14;
    }
    return 0x13;
}
