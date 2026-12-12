#include "common.h"

typedef struct obj032StartSink_Struct {
    u8 pad[0x94];
    s16 unk94;
} obj032StartSink_Struct;

extern void gobjSetMidProc(void *, void *);
extern void sndPlay2(s32);
extern void evtFlagSet(s32);
extern void obj032Sink();

void obj032StartSink(obj032StartSink_Struct *arg0, s32 arg1) {
    arg0->unk94 = 0xA0;
    evtFlagSet(0x4E);
    sndPlay2(0x143);
    gobjSetMidProc(arg0, obj032Sink);
}
