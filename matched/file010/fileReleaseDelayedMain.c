#include "context.h"

struct fileReleaseDelayedMain_Struct {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    u16 unk94;
};

extern s32 func_80126E88();

void fileReleaseDelayedMain(struct fileReleaseDelayedMain_Struct *arg0, s32 arg1) {
    if (--arg0->unk3C == 0) {
        func_80126E88(arg0->unk94, arg0);
        gobjDestroy((s32)arg0);
    }
}
