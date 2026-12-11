#include "context.h"

extern f32 D_801E8AA8;
extern f32 D_801E8AAC;
extern f32 D_801E8AB0;
extern f32 D_801E8AB4;
extern f32 D_801E8AB8;
extern f32 D_801E8ABC;
extern f32 D_801E8AC0;
extern f32 D_801E8AC4;

s32 demo09Cut0Task0Thread0Act17Camera(s32 arg0, s32 arg1) {
    f32 v = (-0.10000000149011612f);
    if (demoCamMove(0.0f, 1.0f, -1.8f, 11.4f, 47.5f, (-1.899999976158142f), (11.300000190734863f), (43.29999923706055f), (-0.8999999761581421f), (12.600000381469727f), v, -1.0f, (12.399999618530273f), v) != 0) {
        demoCamSetFov((5.900000095367432f));
        demoCamMoveStart();
        return 0x12;
    }
    return 0x11;
}
