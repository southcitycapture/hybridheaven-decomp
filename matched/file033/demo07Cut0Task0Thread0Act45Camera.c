#include "context.h"

extern void demoCamMoveStart();
extern f32 D_801F4654;
extern f32 D_801F4658;
extern f32 D_801F465C;
extern f32 D_801F4660;
extern f32 D_801F4664;
extern f32 D_801F4668;
extern f32 D_801F466C;

s32 demo07Cut0Task0Thread0Act45Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 0.5f, -10.7f, 33.8f, -73.8f, -5.8f, 33.1f, -75.3f, -3.1f, 18.5f, -50.4f, -3.3f, 18.5f, -50.4f) != 0) {
        demoCamMoveStart();
        return 0x2E;
    }
    return 0x2D;
}
