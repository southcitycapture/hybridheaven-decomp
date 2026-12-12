#include "context.h"

typedef struct demo22Cut0Task3Thread9Act3_StructC {
    u8 pad0[0x12];
    s16 unk12;
} demo22Cut0Task3Thread9Act3_StructC;

typedef struct demo22Cut0Task3Thread9Act3_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act3_StructC *unk30;
} demo22Cut0Task3Thread9Act3_StructB;

typedef struct demo22Cut0Task3Thread9Act3_StructA {
    u8 pad0[0x30];
    demo22Cut0Task3Thread9Act3_StructB *unk30;
} demo22Cut0Task3Thread9Act3_StructA;

s32 demo22Cut0Task3Thread9Act3(s32 arg0, s32 arg1) {
    demo22Cut0Task3Thread9Act3_StructC *temp_v1;

    temp_v1 = ((demo22Cut0Task3Thread9Act3_StructA *) gDemoMeshDobjs)->unk30->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x22);
    return 4;
}
