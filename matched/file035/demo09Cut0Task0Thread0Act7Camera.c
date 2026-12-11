#include "context.h"
extern f32 D_801E8984;
extern f32 D_801E8988;
extern f32 D_801E898C;
extern f32 D_801E8990;
extern f32 D_801E8994;
extern f32 D_801E8998;
extern f32 D_801E899C;
extern f32 D_801E89A0;
extern f32 D_801E89A4;
extern f32 D_801E89A8;
extern f32 D_801E89AC;

s32 demo09Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, (1.4999990463256836f), -0.3f, 12.9f, 81.5f, (0.4000000059604645f), (12.600000381469727f), 81.5f, (3.799999952316284f), (12.100000381469727f), 0.0f, 2.0f, (11.899999618530273f), (-0.10000000149011612f)) != 0) {
        demoCamSetFov((2.9000000953674316f));
        demoCamSetEye((-1.7000000476837158f), (11.399999618530273f), 70.0f);
        D_8038BD88((-0.30000001192092896f), 12.5f, -0.1f);
        demoCamMoveStart();
        demoMotionSet(0, 0x03480056, 0, 1, 1.0f);
        return 8;
    }
    return 7;
}
