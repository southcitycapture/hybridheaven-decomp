#include "context.h"

typedef struct demo22Cut0Task3Thread6Act6_StructC {
    u8 pad[8];
    f32 unk8;
    f32 unkC;
} demo22Cut0Task3Thread6Act6_StructC;
typedef struct demo22Cut0Task3Thread6Act6_StructB {
    u8 pad[0x30];
    demo22Cut0Task3Thread6Act6_StructC *unk30;
} demo22Cut0Task3Thread6Act6_StructB;
typedef struct demo22Cut0Task3Thread6Act6_StructA {
    u8 pad[0x24];
    demo22Cut0Task3Thread6Act6_StructB *unk24;
} demo22Cut0Task3Thread6Act6_StructA;
extern f32 D_801EA554;
extern f32 D_801EA558;
extern f32 D_801EA5F0[];

s32 demo22Cut0Task3Thread6Act6(s32 arg0, s32 arg1) {
    f32 temp;

    if (demoFrameTimerElapsed(3, 6, 0x61) != 0) {
        demoFrameTimerStop(3, 6);
        return 7;
    }
    temp = (f32)demoFrameTimerGet(3, 6) / 97.0f;
    ((demo22Cut0Task3Thread6Act6_StructA *)gDemoMeshDobjs)->unk24->unk30->unk8 =
        D_801EA5F0[1] + (21.6000004f - D_801EA5F0[1]) * temp;
    ((demo22Cut0Task3Thread6Act6_StructA *)gDemoMeshDobjs)->unk24->unk30->unkC =
        D_801EA5F0[2] + (2.70000005f - D_801EA5F0[2]) * temp;
    demo22Dobj9BrightenSpin();
    return 6;
}
