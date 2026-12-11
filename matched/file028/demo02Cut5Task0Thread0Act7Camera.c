#include "common.h"
extern void demoCamMoveStart(void);
s32 demoCamMove(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);


extern f32 D_80208C6C;
extern f32 D_80208C70;
extern f32 D_80208C74;
extern f32 D_80208C78;

s32 demo02Cut5Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    f32 z = (1.600000023841858f);
    f32 x = -0.5f;
    f32 y = (15.399999618530273f);

    if (demoCamMove(0.0f, 2, -10.5f, 11.4f,
                     40.0f, 2.0f, (10.800000190734863f), (33.900001525878906f),
                     x, y, z, x, y, z) != 0) {
        demoCamMoveStart();
        return 8;
    }
    return 7;
}
