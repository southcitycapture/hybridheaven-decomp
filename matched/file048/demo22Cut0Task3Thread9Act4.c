#include "context.h"

typedef struct demo22Cut0Task3Thread9Act4_Struct {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x30 - 0x14];
    struct demo22Cut0Task3Thread9Act4_Struct *unk30;
} demo22Cut0Task3Thread9Act4_Struct;

s32 demo22Cut0Task3Thread9Act4(s32 arg0, s32 arg1) {
    demo22Cut0Task3Thread9Act4_Struct *temp_v1;

    temp_v1 = ((demo22Cut0Task3Thread9Act4_Struct *)((demo22Cut0Task3Thread9Act4_Struct *)((demo22Cut0Task3Thread9Act4_Struct *)gDemoMeshDobjs)->unk30)->unk30);
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x22);
    return 5;
}
