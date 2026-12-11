#include "context.h"

extern void sndPlay(s32 arg0);

typedef struct {
    u8 pad0[0x92];
    u8 unk92;
} doorType53Setup_Struct;

void doorType53Setup(doorType53Setup_Struct *arg0, s32 arg1) {
    if (arg0->unk92 == 1) {
        sndPlay(0x17C);
    }
}
