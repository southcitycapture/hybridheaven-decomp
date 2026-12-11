#include "context.h"

typedef struct battleItemSaveMotion_StructInner {
    u8 pad0[0x7C];
    s32 unk7C;
    u16 unk80;
    u16 unk82;
    u8 pad1[0x94 - 0x84];
    s32 unk94;
    u16 unk98;
    u16 unk9A;
} battleItemSaveMotion_StructInner;

typedef struct battleItemSaveMotion_StructOuter {
    u8 pad0[0x5C];
    battleItemSaveMotion_StructInner *unk5C;
} battleItemSaveMotion_StructOuter;

void battleItemSaveMotion(battleItemSaveMotion_StructOuter *arg0, s32 arg1) {
    battleItemSaveMotion_StructInner *temp_v0;

    temp_v0 = arg0->unk5C;
    temp_v0->unk94 = temp_v0->unk7C;
    temp_v0->unk98 = temp_v0->unk80;
    temp_v0->unk9A = temp_v0->unk82;
}
