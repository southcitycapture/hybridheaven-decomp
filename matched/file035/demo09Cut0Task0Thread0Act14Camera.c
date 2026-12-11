#include "context.h"

extern f32 D_801E8A54;
extern f32 D_801E8A58;
extern f32 D_801E8A5C;
extern f32 D_801E8A60;
extern f32 D_801E8A64;
extern f32 D_801E8A68;

s32 demo09Cut0Task0Thread0Act14Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 1.0f, -23.3f, -2.8f, (24.299999237060547f), -32.0f, (1.2999999523162842f), (6.400000095367432f), 3.5f, (12.199999809265137f), 3.5f, 3.5f, (12.300000190734863f), 5.0f) != 0) {
        demoCamSetFov((7.900000095367432f));
        demoCamMoveStart();
        return 0xF;
    }
    return 0xE;
}
