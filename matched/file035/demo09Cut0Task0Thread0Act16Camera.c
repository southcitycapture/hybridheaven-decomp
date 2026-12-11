#include "context.h"

extern f32 D_801E8A90;
extern f32 D_801E8A94;
extern f32 D_801E8A98;
extern f32 D_801E8A9C;
extern f32 D_801E8AA0;
extern f32 D_801E8AA4;

s32 demo09Cut0Task0Thread0Act16Camera(s32 arg0, s32 arg1) {
    f32 x = (12.399999618530273f);
    f32 y = (-0.10000000149011612f);

    if (demoCamMove(0.0f, 2.0f, -2.4f, 10.3f,
                      (81.4000015258789f), -2.5f, 10.5f, (71.80000305175781f),
                      (-0.800000011920929f), x, y, -1.0f,
                      x, y) != 0) {
        demoCamSetFov((4.400000095367432f));
        demoCamMoveStart();
        return 0x11;
    }
    return 0x10;
}
