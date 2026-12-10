#include "context.h"

extern struct func_801E58F0_StructA *D_801DAB14;

s32 func_801E5298(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        ((GObj *)D_801DAB14)->child->dobjs->ndata->rotY = 0xC61;
        func_801CC470(0, 0x01900035, 0, 0x1000, 1.0f);
        return 0x22;
    }
    return 0x21;
}
