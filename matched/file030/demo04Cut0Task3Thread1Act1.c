#include "context.h"

struct demo04Cut0Task3Thread1Act1_Struct1 {
    u8 pad0[0x4];
    struct demo04Cut0Task3Thread1Act1_Struct2 *unk4;
};

struct demo04Cut0Task3Thread1Act1_Struct2 {
    u8 pad0[0x30];
    struct demo04Cut0Task3Thread1Act1_Struct3 *unk30;
};

struct demo04Cut0Task3Thread1Act1_Struct3 {
    u8 pad0[0x12];
    s16 unk12;
};

s32 demo04Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    struct demo04Cut0Task3Thread1Act1_Struct3 *temp_v1;

    temp_v1 = ((struct demo04Cut0Task3Thread1Act1_Struct1 *) gDemoMeshDobjs)->unk4->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x222);
    return 2;
}
