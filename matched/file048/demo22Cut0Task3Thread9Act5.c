#include "context.h"

typedef struct demo22Cut0Task3Thread9Act5_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} demo22Cut0Task3Thread9Act5_Leaf;

typedef struct demo22Cut0Task3Thread9Act5_Node {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act5_Leaf *unk30;
} demo22Cut0Task3Thread9Act5_Node;

typedef struct demo22Cut0Task3Thread9Act5_Root {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act5_Node *unk30;
} demo22Cut0Task3Thread9Act5_Root;

s32 demo22Cut0Task3Thread9Act5(s32 arg0, s32 arg1) {
    demo22Cut0Task3Thread9Act5_Leaf *temp_v1;

    temp_v1 = ((demo22Cut0Task3Thread9Act5_Root *) gDemoMeshDobjs)->unk30->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x22);
    return 6;
}
