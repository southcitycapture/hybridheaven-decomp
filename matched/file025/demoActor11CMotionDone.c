#include "context.h"

extern s32 gDemoActor11CMotionSetReq;
extern s32 D_801DAED0;
extern s32 D_801DAEF0;

s32 demoActor11CMotionDone(void) {
    if (D_801DAED0 != 0) {
        return 0;
    }
    if (gDemoActor11CMotionSetReq != 0) {
        return 0;
    }
    return D_801DAEF0;
}
