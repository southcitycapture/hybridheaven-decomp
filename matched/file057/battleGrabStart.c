#include "common.h"
#include "common.h"

typedef struct battleGrabStart_Obj {
    u8 pad0[0x5C];
    void *unk5C;
} battleGrabStart_Obj;
extern void motionResetBlend();
extern void gobjSetMidProc();
extern void battleGrabReach();

void battleGrabStart(battleGrabStart_Obj *arg0, void *arg1)
{
    void *data = arg0->unk5C;

    motionResetBlend(arg1, (s32)(u64)data, arg0, data);
    gobjSetMidProc(arg0, battleGrabReach);
}
