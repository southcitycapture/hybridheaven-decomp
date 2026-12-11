#include "context.h"

extern void gobjDestroy();

typedef struct efDestroy_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efDestroy_StructInner;

typedef struct efDestroy_StructOuter {
    u8 pad0[0xC];
    efDestroy_StructInner *unkC;
} efDestroy_StructOuter;

void efDestroy(efDestroy_StructOuter *arg0, s32 arg1) {
    efDestroy_StructInner *temp_v0;

    temp_v0 = arg0->unkC;
    temp_v0->unk4C = temp_v0->unk4C + 1;
    gobjDestroy();
}
