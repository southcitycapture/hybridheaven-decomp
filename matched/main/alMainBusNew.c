#include "context.h"
extern s32 alFilterNew(void *, void *, void *, s32);

struct alMainBusNew_Struct {
    u8 pad[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

extern u8 alMainBusParam[];
extern u8 alMainBusPull[];

void alMainBusNew(struct alMainBusNew_Struct *arg0, s32 arg1, s32 arg2) {
    alFilterNew(arg0, alMainBusPull, alMainBusParam, 7);
    arg0->unk14 = 0;
    arg0->unk18 = arg2;
    arg0->unk1C = arg1;
}
