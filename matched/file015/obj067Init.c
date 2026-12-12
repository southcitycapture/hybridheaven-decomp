#include "context.h"
extern void gobjSetMidProc(void *, void *);
extern s32 evtFlagTest(s32);
void obj067Message1(void *arg0, void *arg1);

/* Forward declarations needed because this function sits before obj067Message1 in the file. */
struct obj067Message1_Arg;

extern s32 objStructStart(void *, void *);
extern void objCommonDestruct(void *, s32);
extern void obj067Idle();

typedef struct obj067Init_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj067Init_Arg0;

void obj067Init(struct obj067Message1_Arg *arg0, s32 arg1) {
    if (objStructStart(arg0, (void *)objCommonDestruct) != 0) {
        if (evtFlagTest(0x7E) != 0) {
            gobjSetMidProc(arg0, (void *)obj067Idle);
            return;
        }
        ((obj067Init_Arg0 *)arg0)->unk3C = 0;
        gobjSetMidProc(arg0, (void *)obj067Message1);
    }
}
