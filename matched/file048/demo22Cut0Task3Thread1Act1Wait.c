#include "context.h"
extern struct demo22Cut0Task3Thread5Act4_P *gDemoMeshDobjs;
extern void demoFrameTimerStart(s32, s32);

typedef struct demo22Cut0Task3Thread1Act1Wait_Struct {
    u8 pad0[8];
    u8 *unk8;
} demo22Cut0Task3Thread1Act1Wait_Struct;

s32 demo22Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2285E3C) != 0) {
        demoFrameTimerStart(3, 1);
        ((demo22Cut0Task3Thread1Act1Wait_Struct *) gDemoMeshDobjs)->unk8[0x22] = 1;
        return 2;
    }
    return 1;
}
