#include "context.h"

typedef struct demo13Cut0Task3Thread8Act1_StructValue {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo13Cut0Task3Thread8Act1_StructValue;

typedef struct demo13Cut0Task3Thread8Act1_StructNode {
    u8 pad[0x30];
    demo13Cut0Task3Thread8Act1_StructValue *unk30;
} demo13Cut0Task3Thread8Act1_StructNode;

typedef struct demo13Cut0Task3Thread8Act1_StructRoot {
    u8 pad[0x20];
    demo13Cut0Task3Thread8Act1_StructNode *unk20;
    demo13Cut0Task3Thread8Act1_StructNode *unk24;
    demo13Cut0Task3Thread8Act1_StructNode *unk28;
    demo13Cut0Task3Thread8Act1_StructNode *unk2C;
} demo13Cut0Task3Thread8Act1_StructRoot;

extern u8 *gDemoMeshDobjs;
extern f32 D_801EB35C;

#define ROOT ((demo13Cut0Task3Thread8Act1_StructRoot *)(gDemoMeshDobjs + offset * 4))

s32 demo13Cut0Task3Thread8Act1(s32 arg0, s32 arg1) {
    f32 value;
    s32 offset;

    value = (-1170.0f);
    for (offset = 0; offset < 12; offset++) {
        ROOT->unk20->unk30->unk4 = 0.0f;
        ROOT->unk20->unk30->unk8 = value;
        value += 195.0f;
        ROOT->unk20->unk30->unkC = 0.0f;
        ROOT->unk20->unk30->unk12 = 0;
    }
    return 2;
}
