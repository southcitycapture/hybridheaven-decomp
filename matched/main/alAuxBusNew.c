#include "context.h"

struct alAuxBusNew_Struct {
    u8 pad[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

extern void alFilterNew(void *, void *, void *, s32);
extern u8 alAuxBusParam[];
extern u8 alAuxBusPull[];

void alAuxBusNew(struct alAuxBusNew_Struct *arg0, s32 arg1, s32 arg2) {
    alFilterNew(arg0, alAuxBusPull, alAuxBusParam, 6);
    arg0->unk14 = 0;
    arg0->unk18 = arg2;
    arg0->unk1C = arg1;
}
