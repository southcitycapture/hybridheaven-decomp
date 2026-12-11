#include "common.h"

s32 demoCamMove(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
s32 demo06Cut0Task0Thread0Act41Camera(s32 arg0, s32 arg1) {
    f32 t0 = (-1.600000023841858f);
    f32 t1 = (13.899999618530273f);
    f32 t2 = (-25.899999618530273f);

    if (demoCamMove(0.0f, 3.0f, -5.2f, 34.9f, (-55.900001525878906f), (-3.5999999046325684f), (25.399999618530273f), (-42.29999923706055f), t0, t1, t2, t0, t1, t2) != 0) {
        return 0x2A;
    }
    return 0x29;
}
