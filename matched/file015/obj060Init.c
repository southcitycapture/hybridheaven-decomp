#include "context.h"

/* Forward declarations needed because this function sits before obj060WaitPlayer in the file. */
struct obj060WaitPlayer_Arg;
void obj060WaitPlayer(struct obj060WaitPlayer_Arg *arg0, s32 arg1);

extern s32 objStructStart(void *, void *);
extern void objCommonDestruct(void *, s32);
extern void obj060Idle(s32 arg0, s32 arg1);

typedef struct obj060Init_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj060Init_Arg0;

void obj060Init(struct obj060WaitPlayer_Arg *arg0, s32 arg1) {
    if (objStructStart(arg0, (void *)objCommonDestruct) != 0) {
        if (evtFlagTest(0x76) != 0) {
            gobjSetMidProc(arg0, (void *)obj060Idle);
            return;
        }
        ((obj060Init_Arg0 *)arg0)->unk3C = 0;
        gobjSetMidProc(arg0, (void *)obj060WaitPlayer);
    }
}
