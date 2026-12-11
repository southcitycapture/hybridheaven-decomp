#include "context.h"

extern f32 D_80208B5C;
extern f32 D_80208B60;
extern f32 D_80208B64;
extern f32 D_80208B68;
extern f32 D_80208B6C;
extern f32 D_80208B70;
extern f32 D_80208B74;
extern f32 D_80208B78;

s32 demo02Cut4Task0Thread0Act6Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.5f, 10.5f, 1.0f, 22.7000008f, 1.60000002f, 7.5999999f, 44.7000008f, 12.3999996f, 20.3999996f, (-25.2000008f), 8.19999981f, 9.5f, -28.0f) != 0) {
        demoCamMoveStart();
        return 7;
    }
    return 6;
}
