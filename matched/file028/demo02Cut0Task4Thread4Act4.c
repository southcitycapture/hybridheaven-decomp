#include "context.h"

extern f32 D_80208858;

#define demo02Cut0Task4Thread4Act4_NDATA (((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata)

s32 demo02Cut0Task4Thread4Act4(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread4Act4_NDATA->x = -100.0f;
    demo02Cut0Task4Thread4Act4_NDATA->y = 0.0f;
    demo02Cut0Task4Thread4Act4_NDATA->z = 14.6999998f;
    demo02Cut0Task4Thread4Act4_NDATA->rotY = 0;

    demoMotionSet(4, 0x0320002C, 0, 0x1100, 6.0f);
    return 5;
}
