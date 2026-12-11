#include "context.h"
extern f32 D_80208CF0;
extern f32 D_80208CF4;
extern f32 D_80208CF8;
extern f32 D_80208CFC;
extern f32 D_80208D00;
extern f32 D_80208D04;
extern f32 D_80208D08;
extern f32 D_80208D0C;

s32 demo02Cut5Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if (demoCamMove(0.0f, 2.49999905f, 11.3f, 5.8f, 8.30000019f, 3.4000001f, 11.0f, (-6.05999994f), 4.5f, 19.7000008f, -38.5f, 4.4000001f, 20.1000004f, (-38.4000015f)) != 0) {
        demoCamMoveStart();
        return 0xE;
    }
    return 0xD;
}
