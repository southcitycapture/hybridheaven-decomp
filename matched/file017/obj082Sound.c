#include "common.h"


struct obj082Sound_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern void obj082PartsUpdate(void *, s32);
extern void obj082Delay();

void obj082Sound(struct obj082Sound_Struct *arg0, s32 arg1)
{
    if (arg0->unk3C++ >= 0x1E) {
        sndPlay(0x197);
        gobjSetMidProc(arg0, obj082Delay);
    }
    obj082PartsUpdate(arg0, arg1);
}
