#include "context.h"


extern void gobjDestroy(void *);

extern u16 motionPlay(u32 **, void *);
void obj060Actor30Cue(struct obj060Actor30Cue_Struct *arg0, s32 arg1) {
    s32 value;

    value = arg0->unk5C;
    motionPlay(arg1, value);
    if (arg0->unk3C++ == 0x3C) {
        evtFlagSet(0x73);
        gobjDestroy(arg0);
    }
}
