#include "context.h"

extern u8 D_801BBD54;
extern s32 D_80207058;

extern s32 demoFadeBoardCreate();
s32 demo02Cut3Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoGetTask(3)->unkC > 0) {
        demoFadeBoardCreate(0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0x7F, 0x5A);
        D_80207058 = 0;
        return 1;
    }
    return 0;
}
