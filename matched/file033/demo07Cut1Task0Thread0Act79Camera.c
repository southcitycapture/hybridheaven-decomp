#include "context.h"

extern f32 D_801F49EC;
extern f32 D_801F49F0;
extern f32 D_801F49F4;
extern f32 D_801F49F8;
extern f32 D_801F49FC;
extern f32 D_801F4A00;
extern f32 D_801F4A04;

s32 demo07Cut1Task0Thread0Act79Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, (1.7999999523162842f), -9.4f, 14.0f,
                      (-44.20000076293945f), (-7.599999904632568f), 13.0f, (-54.20000076293945f),
                      (13.199999809265137f), 16.0f, -39.5f, (15.100000381469727f),
                      15.0f, (-43.20000076293945f)) != 0) {
        demoCamMoveStart();
        return 0x50;
    }
    return 0x4F;
}
