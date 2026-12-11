#include "context.h"
extern f32 D_801E8B4C;
extern f32 D_801E8B50;
extern f32 D_801E8B54;
extern f32 D_801E8B58;
extern f32 D_801E8B5C;
extern f32 D_801E8B60;
extern f32 D_801E8B64;
extern f32 D_801E8B68;
extern f32 D_801E8B6C;
extern f32 D_801E8B70;

s32 demo09Cut0Task0Thread0Act21Camera(s32 arg0, s32 arg1) {
    f32 k = (981.0f);
    if (D_8038C17C(0.0f, (0.9666671752929688f), 4.9f, 6.2f, (1017.0999755859375f), 2.0f, 5.5f, (1017.2000122070312f), (1.600000023841858f), (15.899999618530273f), k, (-1.2000000476837158f), (15.199999809265137f), k, (18.100000381469727f), (10.600000381469727f)) != 0) {
        demoCamSetFov(6.0f);
        demoCamMoveStart();
        demo09ScreenTintSetVisible(0);
        demoSoundPlay(0x70);
        return 0x16;
    }
    return 0x15;
}
