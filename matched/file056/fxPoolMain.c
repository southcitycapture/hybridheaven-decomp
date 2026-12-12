#include "context.h"

struct fxPoolMain_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad1[0x44];
    u8 unk90;
    u8 pad2[0x3];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

extern void gobjSetPausable(void *);
extern void gobjClearPausable(void *);
extern u16 D_801BCAE0;
extern s32 gFxPoolStepProcs[];

void fxPoolMain(struct fxPoolMain_Struct *arg0, s32 arg1) {
    void (*temp_v0)(void *, s32);

    if (D_801BCAE0 & 0x10) {
        gobjSetPausable(arg0);
    } else {
        gobjClearPausable(arg0);
    }
    temp_v0 = (void (*)(void *, s32)) gFxPoolStepProcs[arg0->unk90];
    if (temp_v0 != NULL) {
        temp_v0(arg0, arg1);
    }
    arg0->unk94 = arg0->unk94 + arg0->unk40;
    arg0->unk98 = arg0->unk98 + arg0->unk44;
    arg0->unk9C = arg0->unk9C + arg0->unk48;
}
