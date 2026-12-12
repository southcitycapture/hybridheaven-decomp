#include "context.h"

typedef struct demo22Cut0Task3Thread11Act4_Leaf {
    u8 pad0[0x18];
    f32 unk18;
} demo22Cut0Task3Thread11Act4_Leaf;

typedef struct demo22Cut0Task3Thread11Act4_Node {
    u8 pad0[0x30];
    demo22Cut0Task3Thread11Act4_Leaf *unk30;
} demo22Cut0Task3Thread11Act4_Node;

typedef struct demo22Cut0Task3Thread11Act4_Root {
    u8 pad0[0x4C];
    demo22Cut0Task3Thread11Act4_Node *unk4C;
    demo22Cut0Task3Thread11Act4_Node *unk50;
} demo22Cut0Task3Thread11Act4_Root;

extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);

s32 demo22Cut0Task3Thread11Act4(s32 arg0, s32 arg1) {
    f32 scale;
    f32 quot;
    f32 temp_fv0;

    if (demoFrameTimerElapsed(3, 0xB, 0x3C) != 0) {
        demoFrameTimerStop(3, 0xB);
        return 5;
    }
    scale = 1.0f;
    quot = (f32) demoFrameTimerGet(3, 0xB) / 60.0f;
    temp_fv0 = scale * quot;
    ((demo22Cut0Task3Thread11Act4_Root *) gDemoMeshDobjs)->unk4C->unk30->unk18 = temp_fv0;
    ((demo22Cut0Task3Thread11Act4_Root *) gDemoMeshDobjs)->unk50->unk30->unk18 = temp_fv0;
    return 4;
}
