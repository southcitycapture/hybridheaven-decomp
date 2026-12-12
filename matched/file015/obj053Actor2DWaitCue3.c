#include "context.h"
extern struct obj053Actor30Place_Vec D_802529C4;
extern void obj053Actor2DWaitCue4();
typedef struct { u8 pad[0x3C]; s16 h3C; u8 pad2[0x1C]; s32 f5C; } obj053Actor2DWaitCue3_Struct;

void obj053Actor2DWaitCue3(obj053Actor2DWaitCue3_Struct *arg0, s32 arg1) {
    s32 t = arg0->f5C;
    if (motionBlendToAll(arg1, t, D_802529C4, 0xA) != 0) {
        humanoidSetNodesMotion(arg1, D_802529C4, 0xFFFFFF);
        arg0->h3C = 0;
        gobjSetMidProc(arg0, (void *)obj053Actor2DWaitCue4);
    }
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        gobjSetMidProc(arg0, (void *)obj053BlendMotion);
    }
}
