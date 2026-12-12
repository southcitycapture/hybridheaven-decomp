#include "context.h"
extern struct obj053Actor30Place_Vec D_802529B8;
typedef struct { u8 pad[0x5C]; s32 f5C; u8 pad2[0x32]; s16 h92; } obj053Actor2DWaitCue5_Struct;

void obj053Actor2DWaitCue5(obj053Actor2DWaitCue5_Struct *arg0, s32 arg1) {
    s32 t = arg0->f5C;
    if (motionBlendToAll(arg1, t, D_802529B8, 0xA) != 0) {
        humanoidSetNodesMotion(arg1, D_802529B8, 0xFFFFFF);
        arg0->h92 = 0;
        gobjSetMidProc(arg0, (void *)obj053Actor2DWaitCue2);
    }
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        gobjSetMidProc(arg0, (void *)obj053BlendMotion);
    }
}
