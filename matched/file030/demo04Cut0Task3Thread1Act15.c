#include "context.h"

struct demo04Cut0Task3Thread1Act15_Struct3 {
    u8 pad[0x12];
    s16 unk12;
};
struct demo04Cut0Task3Thread1Act15_Struct2 {
    u8 pad[0x30];
    struct demo04Cut0Task3Thread1Act15_Struct3 *unk30;
};
struct demo04Cut0Task3Thread1Act15_Struct1 {
    u8 pad[0x4];
    struct demo04Cut0Task3Thread1Act15_Struct2 *unk4;
};

s32 demo04Cut0Task3Thread1Act15(s32 arg0, s32 arg1) {
    struct demo04Cut0Task3Thread1Act15_Struct3 *temp_v1;

    temp_v1 = ((struct demo04Cut0Task3Thread1Act15_Struct1 *) gDemoMeshDobjs)->unk4->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 - 0x222);
    return 0x10;
}
