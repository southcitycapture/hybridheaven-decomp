#include "context.h"

extern f32 D_801E8D4C;
extern s32 D_801E8718;

#define F10_OBJ() ((demo09Cut0Task4Thread1Act1_Struct5 *) FN_GET(FN_GET(FN_GET(FN_GET(FN_GET(gDemoTask4Obj, 8), 8), 8), 0x24), 0x2C))

s32 demo09Cut0Task4Thread2Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02DE74D3) != 0) {
        F10_OBJ()->unk4 = 0.0f;
        F10_OBJ()->unk8 = 0.0f;
        F10_OBJ()->unkC = (997.0f);
        F10_OBJ()->unk12 = 0x1800;
        demoMotionSet(2, 0x02A80061, 0, 1, 1.0f);
        D_801E8718 = 0;
        return 9;
    }
    return 8;
}
