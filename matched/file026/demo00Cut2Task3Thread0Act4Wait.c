#include "context.h"

extern s32 D_801FD428[];

typedef struct demo00Cut2Task3Thread0Act4Wait_StructLeaf {
    u8 pad[4];
    f32 unk4;
    u8 pad8[0xA];
    s16 unk12;
} demo00Cut2Task3Thread0Act4Wait_StructLeaf;

typedef struct demo00Cut2Task3Thread0Act4Wait_StructNode {
    u8 pad[0x30];
    demo00Cut2Task3Thread0Act4Wait_StructLeaf *unk30;
} demo00Cut2Task3Thread0Act4Wait_StructNode;

s32 demo00Cut2Task3Thread0Act4Wait(s32 arg0, s32 arg1)
{
    s32 i;

    if (demoTimeElapsed(0x071E275A) != 0) {
        for (i = 0; i < 5; i++) {
            ((demo00Cut2Task3Thread0Act4Wait_StructNode **)gDemoMeshDobjs)[i]->unk30->unk4 = -374.0f;
            D_801FD428[i] = 0;
        }
        ((demo00Cut2Task3Thread0Act4Wait_StructNode **)gDemoMeshDobjs)[0]->unk30->unk12 = 0;
        return 5;
    }
    return 4;
}
