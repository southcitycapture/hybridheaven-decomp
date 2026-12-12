#include "context.h"

s32 demo00Cut2Task4Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs != 0) {
        if (demoTimeElapsed(0x01406F40) != 0) {
            ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->x = -204.0f;
            ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->y = 0.0f;
            ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->z = 3.0f;
            ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->rotY = 0x1000;
            demoMotionSet(4, 0x01B80013, 0, 0x1001, 1.0f);
            return 2;
        }
        ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->x = 5120.0f;
        ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->y = 0.0f;
        ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->z = 3.0f;
        ((GObj *)gDemoTask4Obj)->child->child->child->child->child->dobjs->ndata->rotY = 0x800;
    }
    return 1;
}
