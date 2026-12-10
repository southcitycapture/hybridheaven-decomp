#include "common.h"
#define CAT2(a,b) a##b
#define CAT(a,b) CAT2(a,b)
extern void gobjSetMidProc(void *, void *);


struct battleGaugeDelay_Struct { u8 pad[0x3C]; u16 unk3C; };
extern u8 battleGaugeSetSlideTargets[];

void battleGaugeDelay(struct battleGaugeDelay_Struct *arg0, s32 arg1) {
    arg0->unk3C = arg0->unk3C + 1;
    if (arg0->unk3C >= 0x12) {
        gobjSetMidProc(arg0, battleGaugeSetSlideTargets);
    }
}
