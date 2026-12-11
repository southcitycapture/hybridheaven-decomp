#include "context.h"

extern s32 demo09ScreenTintCreate(void);
extern void demo09ScreenTintSetVisible(s32);
extern f32 D_801E8AC8;
extern f32 D_801E8ACC;
extern f32 D_801E8AD0;
extern f32 D_801E8AD4;
extern f32 D_801E8AD8;
extern f32 D_801E8ADC;
extern f32 D_801E8AE0;
extern f32 D_801E8AE4;
extern f32 D_801E8AE8;
extern f32 D_801E8AEC;

s32 demo09Cut0Task0Thread0Act18Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 3.0f, 14.1f, 50.6f, (-79.80000305175781f), (11.699999809265137f),
                      (47.599998474121094f), (-68.69999694824219f), (1.600000023841858f), (14.399999618530273f),
                      (-7.800000190734863f), (0.4000000059604645f), (15.899999618530273f), (-7.300000190734863f)) != 0) {
        D_8038C158();
        demo09ScreenTintCreate();
        demo09ScreenTintSetVisible(1);
        return 0x13;
    }
    return 0x12;
}
