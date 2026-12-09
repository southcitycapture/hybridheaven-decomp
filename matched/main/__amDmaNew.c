#include "context.h"

struct __amDmaNew_Struct {
    u8 unk0;
    u8 pad[3];
    s32 unk4;
    void *unk8;
};

extern struct __amDmaNew_Struct dmaState;
extern u8 dmaBuffs[];
extern s32 func_8001FEFC(s32, s32, void *);

/* GGA: __amDmaNew */
void *__amDmaNew(void **arg0) {
    if (dmaState.unk0 == 0) {
        dmaState.unk4 = 0;
        dmaState.unk8 = dmaBuffs;
        dmaState.unk0 = 1;
    }
    *arg0 = &dmaState;
    return func_8001FEFC;
}
