#include "context.h"

struct demo09Cut0Task4Thread0Act4_Struct {
    u8 pad[0xC];
    s32 unkC;
};


s32 demo09Cut0Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 5) {
        func_801CE3D0(1);
        func_801CC470(0, 0x03480054, 0, 0, 3.0f);
        return 5;
    }
    return 4;
}
