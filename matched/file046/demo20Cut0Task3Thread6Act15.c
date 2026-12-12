#include "context.h"

typedef struct demo20Cut0Task3Thread6Act15_Z {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} demo20Cut0Task3Thread6Act15_Z;

typedef struct demo20Cut0Task3Thread6Act15_Y {
    u8 pad0[0x30];
    demo20Cut0Task3Thread6Act15_Z *unk30;
} demo20Cut0Task3Thread6Act15_Y;

typedef struct demo20Cut0Task3Thread6Act15_X {
    u8 pad0[0x18];
    demo20Cut0Task3Thread6Act15_Y *unk18;
} demo20Cut0Task3Thread6Act15_X;

extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern u32 demoFrameTimerGet(s32, s32);
extern void demo20Dobj6Spin(void);
extern f32 D_801EB3B0;

s32 demo20Cut0Task3Thread6Act15(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    f32 ratio;
    s32 max;
    u32 val;

    max = 0x6F;
    if (demoFrameTimerElapsed(3, 6, max) != 0) {
        demoFrameTimerStop(3, 6);
        return 0x10;
    }
    val = demoFrameTimerGet(3, 6);
    ratio = (f32) val / (f32) max;
    temp_fv0 = ((0.20000004768371582f) * ratio) + 1.0f;
    ((demo20Cut0Task3Thread6Act15_X *) gDemoMeshDobjs)->unk18->unk30->unk18 = temp_fv0;
    ((demo20Cut0Task3Thread6Act15_X *) gDemoMeshDobjs)->unk18->unk30->unk1C = temp_fv0;
    ((demo20Cut0Task3Thread6Act15_X *) gDemoMeshDobjs)->unk18->unk30->unk20 = temp_fv0;
    demo20Dobj6Spin();
    return 0xF;
}
