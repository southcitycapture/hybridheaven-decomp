#include "context.h"
extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);

extern f32 D_801F4964;
extern f32 D_801F4968;
extern f32 D_801F496C;
extern f32 D_801F4970;

s32 demo07Cut1Task0Thread0Act46Camera(s32 arg0, s32 arg1) {
    demoCamSetEye((4.400000095367432f), (38.79999923706055f), -55.1f);
    D_8038BD88((11.800000190734863f), (9.399999618530273f), -45.5f);
    return 0x2F;
}
