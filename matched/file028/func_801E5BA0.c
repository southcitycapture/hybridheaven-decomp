#include "context.h"

extern f32 D_80208858;

#define func_801E5BA0_NDATA (((GObj *)D_801DAB14)->child->child->child->child->child->dobjs->ndata)

s32 func_801E5BA0(s32 arg0, s32 arg1) {
    func_801E5BA0_NDATA->x = -100.0f;
    func_801E5BA0_NDATA->y = 0.0f;
    func_801E5BA0_NDATA->z = 14.6999998f;
    func_801E5BA0_NDATA->rotY = 0;

    func_801CC470(4, 0x0320002C, 0, 0x1100, 6.0f);
    return 5;
}
