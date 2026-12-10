#include "common.h"

typedef struct obj137WaitFlag1A6_StructInner {
    u8 pad[0x4C];
    u8 unk4C;
    u8 unk4D;
} obj137WaitFlag1A6_StructInner;

typedef struct obj137WaitFlag1A6_StructOuter {
    u8 pad[0x30];
    obj137WaitFlag1A6_StructInner *unk30;
} obj137WaitFlag1A6_StructOuter;

extern s32 func_80133A24(s32 arg0);
extern void gobjSetMidProc(s32, void *);
extern void obj137Sink();

void obj137WaitFlag1A6(s32 arg0, obj137WaitFlag1A6_StructOuter **arg1) {
    obj137WaitFlag1A6_StructInner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4C = temp_v0->unk4C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4D = temp_v0->unk4D + 1;
    if (func_80133A24(0x1A6) != 0) {
        gobjSetMidProc(arg0, obj137Sink);
    }
}
