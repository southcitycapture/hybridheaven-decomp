#include "context.h"

extern s32 func_801CE284();
extern s32 D_801E6A58;

s32 demo11Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        D_801E6A58 = 0;
        return 6;
    }
    return 5;
}
