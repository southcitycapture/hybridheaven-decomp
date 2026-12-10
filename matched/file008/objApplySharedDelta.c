#include "context.h"

typedef struct objApplySharedDelta_StructC {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} objApplySharedDelta_StructC;

typedef struct objApplySharedDelta_StructB {
    u8 pad[0x2C];
    objApplySharedDelta_StructC *unk2C;
} objApplySharedDelta_StructB;

typedef struct objApplySharedDelta_StructA {
    u8 pad[0x24];
    objApplySharedDelta_StructB *unk24;
    s32 unk28;
    s32 unk2C;
} objApplySharedDelta_StructA;

extern u8 D_801BBBF0[];

void objApplySharedDelta(void *arg0) {
    objApplySharedDelta_StructA *obj;
    objApplySharedDelta_StructC *temp;

    obj = arg0;
    if (obj->unk2C & 0x80) {
        temp = obj->unk24->unk2C;
        temp->unk4 += (f64)*(f32 *)(D_801BBBF0 + 0x438);
        temp = obj->unk24->unk2C;
        temp->unk8 += (f64)*(f32 *)(D_801BBBF0 + 0x43C);
        temp = obj->unk24->unk2C;
        temp->unkC += (f64)*(f32 *)(D_801BBBF0 + 0x440);
    }
}
