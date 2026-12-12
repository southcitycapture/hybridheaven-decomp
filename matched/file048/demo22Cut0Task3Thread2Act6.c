#include "context.h"

extern f32 D_801EA534;
extern f32 D_801EA538;

typedef struct demo22Cut0Task3Thread2Act6_Leaf {
    f32 unk0;
    f32 unk4;
} demo22Cut0Task3Thread2Act6_Leaf;

typedef struct demo22Cut0Task3Thread2Act6_Sub {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act6_Leaf *unk30;
} demo22Cut0Task3Thread2Act6_Sub;

typedef struct demo22Cut0Task3Thread2Act6_Obj {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act6_Sub *unkC;
} demo22Cut0Task3Thread2Act6_Obj;

s32 demo22Cut0Task3Thread2Act6(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 quot;
    u32 temp_v0;

    if (demoFrameTimerElapsed(3, 2, 3) != 0) {
        demoFrameTimerStop(3, 2);
        return 7;
    }
    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    quot = var_ft1 / 3.0f;
    ((demo22Cut0Task3Thread2Act6_Obj *) gDemoMeshDobjs)->unkC->unk30->unk4 = ((-0.299999237f) * quot) + (-18.7000008f);
    return 6;
}
