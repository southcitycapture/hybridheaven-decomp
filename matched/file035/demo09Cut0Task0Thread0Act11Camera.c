#include "context.h"
extern f32 D_801E8A0C;
extern f32 D_801E8A10;
extern f32 D_801E8A14;
extern f32 D_801E8A18;
extern f32 D_801E8A1C;
extern f32 D_801E8A20;
extern f32 D_801E8A24;

s32 demo09Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, (4.100000381469727f), -15.5f, 77.8f, 34.5f, (-17.299999237060547f), 66.5f, 29.0f, (-1.899999976158142f), (14.399999618530273f), -3.0f, (-2.0999999046325684f), 14.5f, (-3.200000047683716f)) != 0) {
        demoCamSetFov((4.400000095367432f));
        demoCamMoveStart();
        demoMotionSet(0, 0x03480056, 0, 1, 1.0f);
        return 0xC;
    }
    return 0xB;
}
