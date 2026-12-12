#include "context.h"

typedef struct obj022DoorHold_Struct {
    s32 w0;
    s32 w1;
    s32 w2;
} obj022DoorHold_Struct;


extern s32 objMotionStep(void *, void *, obj022DoorHold_Struct, s32);
extern obj022DoorHold_Struct D_80216EB8;

void obj022DoorHold(obj022DoorHold_Obj *arg0, s32 arg1) {
    s32 a;

    a = arg0->unk5C;
    objMotionStep(arg1, a, D_80216EB8, 0x3C);
}
