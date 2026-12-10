#include "context.h"

extern void sndPlay(s32 arg0);

typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} func_801D7364_Struct;

void func_801D7364(func_801D7364_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x6BA);
    }
}
