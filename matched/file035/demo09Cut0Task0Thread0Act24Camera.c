#include "context.h"

extern f32 D_801E8BB4;
extern f32 D_801E8BB8;
extern f32 D_801E8BBC;
extern f32 D_801E8BC0;
extern f32 D_801E8BC4;
extern f32 D_801E8BC8;
extern f32 D_801E8BCC;
extern f32 D_801E8BD0;

s32 demo09Cut0Task0Thread0Act24Camera(s32 arg0, s32 arg1) {
    f32 temp = (1017.2000122070312f);

    if (D_8038C17C(0.0f, (0.2999992370605469f), 2.2f, 5.5f,
                   temp, 3.0f, 6.0f, temp, -1.0f,
                   (15.199999809265137f), 980.0f, (-0.30000001192092896f), (15.600000381469727f),
                   (981.0f), (22.700000762939453f), (12.699999809265137f)) != 0) {
        D_8038C158();
        demo09ScreenTintSetVisible(0);
        return 0x19;
    }
    return 0x18;
}
