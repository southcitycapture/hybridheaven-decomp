#include "context.h"

struct obj022AuraMain_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern u8 D_80217014[];
extern void *gobjCreateChild(void *, s32 *);

void obj022AuraMain(struct obj022AuraMain_Struct *arg0, s32 arg1) {
    if (!((++arg0->unk3C) & 0x1F)) {
        gobjCreateChild(arg0, D_80217014);
    }
}
