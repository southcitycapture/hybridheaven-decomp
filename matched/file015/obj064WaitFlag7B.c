#include "common.h"

struct obj064WaitFlag7B_Target {
    u8 pad[0x4B];
    u8 unk4B;
};

struct obj064WaitFlag7B_Ref {
    u8 pad[0x30];
    struct obj064WaitFlag7B_Target *unk30;
};

struct obj064WaitFlag7B_Pair {
    struct obj064WaitFlag7B_Ref *unk0;
    struct obj064WaitFlag7B_Ref *unk4;
};

extern s32 func_80133A24(s32);
extern void gobjSetMidProc(void *, void *);
extern void obj064Idle(s32 arg0, s32 arg1);

void obj064WaitFlag7B(s32 arg0, struct obj064WaitFlag7B_Pair *arg1) {
    if (func_80133A24(0x7B) != 0) {
        arg1->unk0->unk30->unk4B = 0;
        arg1->unk4->unk30->unk4B = 0;
        gobjSetMidProc(arg0, obj064Idle);
    }
}
