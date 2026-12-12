#include "context.h"
extern s32 gObj103MotionModel;
void obj103PlaceActor(void *arg0, s32 arg1);
extern void obj103Idle(s32 arg0, s32 arg1);
void obj103Idle(s32 arg0, s32 arg1);

extern s32 objStructStart(void *, void *);
extern void objCommonDestruct(void *, s32);
extern s32 motionModelCreate(s32);
extern u8 D_801BC3D8[];

void obj103Init(void *arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        if (evtFlagTest(0x170) != 0) {
            gobjSetMidProc(arg0, obj103Idle);
            return;
        }
        gObj103MotionModel = motionModelCreate(0x4057);
        D_801BC3D8[0x3BA] = 1;
        gobjSetMidProc(arg0, obj103PlaceActor);
    }
}
