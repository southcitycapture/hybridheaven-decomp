#include "context.h"

extern void evtFlagSet(s32 arg0);
extern void sndPlayMusic(s32);

struct doorType48Setup_Struct {
    u8 pad0[0x92];
    u8 unk92;
};

void doorType48Setup(struct doorType48Setup_Struct *arg0, s32 arg1) {
    evtFlagSet(0x79);
    if (arg0->unk92 == 1) {
        sndPlayMusic(0x30);
        return;
    }
    sndPlayMusic(0x35);
}
