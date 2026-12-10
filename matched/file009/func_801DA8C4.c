#include "context.h"

extern void sndPlay(s32 arg0);

typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} func_801DA8C4_Struct;

void func_801DA8C4(func_801DA8C4_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 2) {
        sndPlay(0x6AB);
    }
}
