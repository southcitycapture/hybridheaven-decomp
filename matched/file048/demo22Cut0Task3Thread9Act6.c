#include "context.h"

typedef struct demo22Cut0Task3Thread9Act6_Ptr {
    u8 pad0[0x30];
    void *unk30;
} demo22Cut0Task3Thread9Act6_Ptr;

typedef struct demo22Cut0Task3Thread9Act6_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} demo22Cut0Task3Thread9Act6_Leaf;

s32 demo22Cut0Task3Thread9Act6(s32 arg0, s32 arg1) {
    demo22Cut0Task3Thread9Act6_Leaf *temp_v1;

    temp_v1 = ((demo22Cut0Task3Thread9Act6_Ptr *)((demo22Cut0Task3Thread9Act6_Ptr *)gDemoMeshDobjs)->unk30)->unk30;
    temp_v1->unk12 = temp_v1->unk12 + 0x22;
    return 7;
}
