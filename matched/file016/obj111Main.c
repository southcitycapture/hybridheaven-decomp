#include "context.h"
void gobjSetMidProc(void *, void *);
extern s32 doorIsPassing();
extern s32 func_801C3D20(f32, f32, f32);
void obj111EnterWait(s32 arg0, s32 arg1);
void obj111CamToFixedB(s32 arg0, s32 arg1);

extern f32 D_8024ED7C;
extern f32 D_8024F4F0;

extern const f32 D_8024ED7C__load_obj111Main;
void obj111Main(s32 arg0, s32 arg1) {
    if ((func_801C3D20(230.0f, -235.0f, 30.0f) != 0) && (doorIsPassing() == 0)) {
        D_8024F4F0 = -300.0f;
        gobjSetMidProc((void *)arg0, (void *)obj111EnterWait);
    }
    if ((func_801C3D20((-465.0f), -235.0f, 30.0f) != 0) && (doorIsPassing() == 0)) {
        gobjSetMidProc((void *)arg0, (void *)obj111CamToFixedB);
    }
}
