#include "common.h"
#include "common.h"
extern void motionResetBlend();
extern void gobjSetMidProc();
extern void battleShockwaveWindup();

typedef struct battleShockwaveStart_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} battleShockwaveStart_Arg0;

void battleShockwaveStart(battleShockwaveStart_Arg0 *arg0, void *arg1)
{
    void *data = arg0->unk5C;

    motionResetBlend(arg1, (s32)(u64)data, arg0, data);
    gobjSetMidProc(arg0, battleShockwaveWindup);
}
