#include "context.h"
extern void gobjSetMidProc(void *, void *);
extern s32 evtFlagTest(s32);
extern void obj064Idle(s32 arg0, s32 arg1);

typedef struct obj064Init_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} obj064Init_Struct;

extern s32 objStructStart(void *, void *);
extern void objCommonDestruct(void *, s32);
extern void obj064WaitFlag79();
extern void *D_8025A2F0;

void obj064Init(obj064Init_Struct *arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        D_8025A2F0 = arg0;
        if (evtFlagTest(0x7A) != 0) {
            gobjSetMidProc(arg0, obj064Idle);
            return;
        }
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj064WaitFlag79);
    }
}
