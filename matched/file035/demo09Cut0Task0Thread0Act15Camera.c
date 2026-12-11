#include "context.h"

extern f32 D_801E8A6C;
extern f32 D_801E8A70;
extern f32 D_801E8A74;
extern f32 D_801E8A78;
extern f32 D_801E8A7C;
extern f32 D_801E8A80;
extern f32 D_801E8A84;
extern f32 D_801E8A88;
extern f32 D_801E8A8C;

s32 demo09Cut0Task0Thread0Act15Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.5f, 57.5f, 2.6f, 16.5f,
                      (57.599998474121094f), (-5.900000095367432f), (11.399999618530273f),
                      (0.30000001192092896f), 10.5f, (-7.900000095367432f),
                      (-0.30000001192092896f), (11.800000190734863f), (-4.800000190734863f)) != 0) {
        demoCamSetFov((4.400000095367432f));
        demoCamMoveStart();
        return 0x10;
    }
    return 0xF;
}
