#include "common.h"

typedef struct shadowWaitOwner_StructInner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x63 - 0x28];
    u8 unk63;
} shadowWaitOwner_StructInner;

typedef struct shadowWaitOwner_StructOuter {
    u8 pad0[0xC];
    shadowWaitOwner_StructInner *unkC;
} shadowWaitOwner_StructOuter;

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void shadowInit();

void shadowWaitOwner(shadowWaitOwner_StructOuter *arg0, s32 arg1) {
    shadowWaitOwner_StructInner *temp_v0;

    temp_v0 = arg0->unkC;
    if (temp_v0->unk63 != 0 && temp_v0->unk24 != 0) {
        gobjSetMidProc(arg0, shadowInit);
    }
}
