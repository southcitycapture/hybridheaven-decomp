#include "context.h"

extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;

s32 demo08Cut0Task4Thread0Act33(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        ((GObj *)gDemoTask4Obj)->child->dobjs->ndata->rotY = 0xC61;
        demoMotionSet(0, 0x01900035, 0, 0x1000, 1.0f);
        return 0x22;
    }
    return 0x21;
}
