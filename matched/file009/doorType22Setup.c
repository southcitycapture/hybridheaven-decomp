#include "context.h"

extern void sndPlayMusic(s32);

typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType22Setup_Struct;

void doorType22Setup(doorType22Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlayMusic(0x20);
    }
}
