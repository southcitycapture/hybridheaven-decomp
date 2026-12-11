#include "context.h"

typedef struct battleItemRestoreMotion_Inner {
    u8 pad0[0x7C];
    s32 unk7C;
    u16 unk80;
    u16 unk82;
    u8 pad1[0x94 - 0x84];
    s32 unk94;
    u16 unk98;
    u16 unk9A;
} battleItemRestoreMotion_Inner;

typedef struct battleItemRestoreMotion_Outer {
    u8 pad0[0x5C];
    battleItemRestoreMotion_Inner *unk5C;
} battleItemRestoreMotion_Outer;

void battleItemRestoreMotion(void *arg0, void *arg1) {
    battleItemRestoreMotion_Inner *temp_v0;

    temp_v0 = ((battleItemRestoreMotion_Outer *) arg0)->unk5C;
    temp_v0->unk7C = temp_v0->unk94;
    temp_v0->unk80 = temp_v0->unk98;
    temp_v0->unk82 = temp_v0->unk9A;
}
