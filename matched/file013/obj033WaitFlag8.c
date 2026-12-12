#include "context.h"
extern s32 objMotionStep();
extern s32 motionPlay(s32, void *);
void obj033Enter(obj033ModelReady_Struct0 *arg0, s32 arg1);

extern Vec3f D_80245DD4;

extern void gobjSetMidProc();
void obj033WaitFlag8(obj033ModelReady_Struct0 *arg0, s32 arg1) {
    obj033ModelReady_Struct5C *sp24;

    sp24 = arg0->unk5C;
    if (objMotionStep(arg1, sp24, *(Vec3f *)&D_80245DD4, 0xA) == 0) {
        motionPlay(arg1, sp24);
        if (evtFlagTest(8) != 0) {
            sp24->unk78 = 1;
            gobjSetMidProc((s32)arg0, obj033Enter);
        }
    }
}
