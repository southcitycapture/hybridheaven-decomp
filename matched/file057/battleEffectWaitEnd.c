#include "common.h"

struct battleEffectWaitEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};

extern void gobjSetMidProc(void *a0, void *a1);
extern void battleEffectDestroy(s32 arg0, s32 arg1);

void battleEffectWaitEnd(struct battleEffectWaitEnd_Struct *arg0, s32 arg1) {
    if ((s32) arg0->unk4C >= (s32) arg0->unk4E) {
        gobjSetMidProc(arg0, battleEffectDestroy);
    }
}
