#include "context.h"

#define demo02Cut4Task4Thread6Act1_GOBJ (((GObj *)gDemoTask4Obj)->child->child->child->child->child->child->child)

s32 demo02Cut4Task4Thread6Act1(s32 arg0, s32 arg1) {
    DObj *obj;

    obj = demo02Cut4Task4Thread6Act1_GOBJ->dobjs;
    if (obj != NULL) {
        obj->ndata->x = -22.0f;
        demo02Cut4Task4Thread6Act1_GOBJ->dobjs->ndata->y = 3.0f;
        demo02Cut4Task4Thread6Act1_GOBJ->dobjs->ndata->z = -28.0f;
        demo02Cut4Task4Thread6Act1_GOBJ->dobjs->ndata->rotY = 0;
        demoMotionSet(6, 0x03480023, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}
