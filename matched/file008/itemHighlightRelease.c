#include "common.h"
extern void gobjDestroy(s32);
extern s32 func_80126E88(s32);


typedef struct itemHighlightRelease_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    u8 unk90;
} itemHighlightRelease_Struct;

extern s32 D_801492C8();

void itemHighlightRelease(itemHighlightRelease_Struct *arg0, s32 arg1) {
    if (--arg0->unk3C == 0) {
        func_80126E88(D_801492C8(arg0->unk90, arg0) & 0xFFFF);
        gobjDestroy((s32)arg0);
    }
}
