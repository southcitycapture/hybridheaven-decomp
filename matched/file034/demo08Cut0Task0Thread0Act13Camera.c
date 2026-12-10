#include "context.h"

extern f32 D_801E940C;
extern f32 D_801E9410;
extern f32 D_801E9414;
extern f32 D_801E9418;
extern f32 D_801E941C;
extern f32 D_801E9420;
extern f32 D_801E9424;
extern f32 D_801E9428;

s32 demo08Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    f32 scale;
    f32 x;
    f32 z;

    scale = 0.6f;
    x = -183.50002f * scale;
    z = 189.69998f * scale;
    demoCamSetEye(-72.2f + x, -456.5f, 322.3f + z);
    D_8038BD88(-85.1f + x, -454.1f, 310.0f + z);
    return 14;
}
