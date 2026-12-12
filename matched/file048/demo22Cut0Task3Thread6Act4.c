#include "context.h"

extern void demo22Dobj9Bob(void);

typedef struct demo22Cut0Task3Thread6Act4_StructS {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo22Cut0Task3Thread6Act4_StructS;
typedef struct demo22Cut0Task3Thread6Act4_StructR {
    u8 pad0[0x30];
    demo22Cut0Task3Thread6Act4_StructS *unk30;
} demo22Cut0Task3Thread6Act4_StructR;
typedef struct demo22Cut0Task3Thread6Act4_StructP {
    u8 pad0[0x24];
    demo22Cut0Task3Thread6Act4_StructR *unk24;
} demo22Cut0Task3Thread6Act4_StructP;

s32 demo22Cut0Task3Thread6Act4(s32 arg0, s32 arg1) {
    if (demoFrameTimerElapsed(3, 6, 0x40) != 0) {
        demoFrameTimerStop(3, 6);
        demoFrameTimerStart(3, 6);
        D_801EA5F8 = ((demo22Cut0Task3Thread6Act4_StructP *)gDemoMeshDobjs)->unk24->unk30->unkC;
        return 5;
    }
    {
        f32 q = demoFrameTimerGet(3, 6) / (f32)0x40;
        ((demo22Cut0Task3Thread6Act4_StructP *)gDemoMeshDobjs)->unk24->unk30->unkC = (43.5f - D_801EA5F8) * q + D_801EA5F8;
    }
    demo22Dobj9BrightenSpin();
    demo22Dobj9Bob();
    return 4;
}
