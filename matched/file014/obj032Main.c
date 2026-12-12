#include "context.h"

extern s32 objPlayerWithinXZ(void *, f32);
extern s32 camRequestOperation1(s32);
extern void obj032CamMove();

void obj032Main(s32 arg0, s32 arg1) {
    if (objPlayerWithinXZ(arg0, 1.4e+02f) != 0) {
        camRequestOperation1(0);
        gobjSetMidProc((void *) arg0, (void *) obj032CamMove);
    }
}
