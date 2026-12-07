#include "context.h"

extern f32 D_801E7138;
extern f32 D_801E713C;
extern f32 D_801E7140;
extern f32 D_801E7144;
extern f32 D_801E7148;
extern f32 D_801E714C;

s32 func_801E27D0(s32 arg0, s32 arg1) {
    f32 temp0;
    f32 temp1;

    do {
        temp0 = (-39.29999923706055f);
        temp1 = (11.899999618530273f);
    } while (0);
    if (D_8038C17C(0.0f, 2.5f, 0xC23ECCCD, 0xC0000000,
                  (42.70000076293945f), (-54.29999923706055f), (17.299999237060547f), (37.29999923706055f),
                  temp0, temp1, 41.0f,
                  temp0, temp1, 41.0f, 41.5f, 41.5f) != 0) {
        return 0x19;
    }
    return 0x18;
}
