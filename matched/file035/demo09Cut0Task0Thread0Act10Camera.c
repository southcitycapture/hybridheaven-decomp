#include "context.h"
extern f32 D_801E89E0;
extern f32 D_801E89E4;
extern f32 D_801E89E8;
extern f32 D_801E89EC;
extern f32 D_801E89F0;
extern f32 D_801E89F4;
extern f32 D_801E89F8;
extern f32 D_801E89FC;
extern f32 D_801E8A00;
extern f32 D_801E8A04;
extern f32 D_801E8A08;

s32 demo09Cut0Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    f32 a = (76.69999694824219f), b = (12.199999809265137f), c = (-0.10000000149011612f);
    if (demoCamMove(0.0f, 1.0f, 1.6f, 10.3f, a, (1.2000000476837158f), (10.199999809265137f), a, (2.4000000953674316f), b, c, (1.899999976158142f), b, c) != 0) {
        demoCamSetFov((6.800000190734863f));
        demoCamSetEye(-15.5f, (77.80000305175781f), 34.5f);
        D_8038BD88((-1.899999976158142f), (14.399999618530273f), -3.0f);
        demoCamMoveStart();
        demoMotionSet(0, 0x03480057, 0, 1, 1.0f);
        return 0xB;
    }
    return 0xA;
}
