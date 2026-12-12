#include "context.h"

extern void sndPlayMusic(s32);

typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType88Setup_Struct;

void doorType88Setup(doorType88Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlayMusic(0x59);
    }
}
