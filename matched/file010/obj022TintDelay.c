#include "context.h"
void func_80020744(s32);

struct obj022TintDelay_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void obj022TintFlash(void *, s32);

void obj022TintDelay(struct obj022TintDelay_Struct *arg0, s32 arg1) {
    if (arg0->unk3C-- == 0) {
        arg0->unk3C = 0x3C;
        func_80020744(0x1D8);
        gobjSetMidProc(arg0, (s32)obj022TintFlash);
    }
}
