#include "context.h"

extern s32 D_801E72FC;

s32 demo23Cut0Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0xF) {
        D_801E72FC = 0;
        return 6;
    }
    return 5;
}
