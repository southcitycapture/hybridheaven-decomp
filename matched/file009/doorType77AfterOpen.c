#include "context.h"

extern void sndPlay(s32 arg0);

typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType77AfterOpen_Struct;

void doorType77AfterOpen(doorType77AfterOpen_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 2) {
        sndPlay(0x64E);
    }
}
