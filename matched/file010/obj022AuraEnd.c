#include "context.h"

struct obj022AuraEnd_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void gobjDestroy(s32);
extern s32 dobjListFadeAlpha(void *, s32);
extern s32 fileReleaseDelayed(u16 arg0);
extern s32 D_802170C0;

void obj022AuraEnd(struct obj022AuraEnd_Struct *arg0, s32 arg1) {
    if (dobjListFadeAlpha(arg0->unk24, 5) == 0) {
        gobjDestroy(arg0);
        D_802170C0 = 0;
        fileReleaseDelayed(0x12A);
    }
}
