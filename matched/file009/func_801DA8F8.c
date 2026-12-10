#include "context.h"

extern void sndPlay(s32 arg0);

typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} func_801DA8F8_Struct;

void func_801DA8F8(func_801DA8F8_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x6AB);
    }
}
