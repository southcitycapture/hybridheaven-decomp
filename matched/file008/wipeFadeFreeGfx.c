#include "common.h"

extern void gobjDestroy();
extern s32 heapFree();

typedef struct wipeFadeFreeGfx_Struct {
    u8 pad0[0x90];
    u16 unk90;
    u8 pad1[0x6];
    s32 unk98;
} wipeFadeFreeGfx_Struct;

void wipeFadeFreeGfx(wipeFadeFreeGfx_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        heapFree(arg0->unk98, arg0);
        gobjDestroy(arg0);
    }
}
