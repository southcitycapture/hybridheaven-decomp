#include "context.h"

extern u8 obj053CamLine309[];

void obj053Cue(obj053PlayerAct2_StructObj *arg0, s32 arg1) {
    if (arg0->counter++ == 5) {
        func_80133980(0x77);
    }
    if (func_801C3B5C() == 4) {
        arg0->counter = 0;
        gobjSetMidProc(arg0, obj053CamLine309);
    }
    obj053PartsAnimate(arg0, arg1);
}
