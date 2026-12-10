#include "common.h"

typedef struct obj032StartSink_Struct {
    u8 pad[0x94];
    s16 unk94;
} obj032StartSink_Struct;

extern void gobjSetMidProc(void *, void *);
extern void func_80020744(s32);
extern void func_80133980(s32);
extern void obj032Sink();

void obj032StartSink(obj032StartSink_Struct *arg0, s32 arg1) {
    arg0->unk94 = 0xA0;
    func_80133980(0x4E);
    func_80020744(0x143);
    gobjSetMidProc(arg0, obj032Sink);
}
