#include "context.h"

struct obj076WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};

struct obj076WaitFlag138_Struct {
    s32 pad0;
    struct obj076WaitFlag138_StructInner *unk4;
};

extern s32 func_80133A24(s32);
extern void gobjSetMidProc(s32, void *);
extern void obj076WaitFlag138B();

void obj076WaitFlag138(s32 arg0, struct obj076WaitFlag138_Struct *arg1) {
    if (func_80133A24(0x138) != 0) {
        arg1->unk4->unk22 = 0;
        gobjSetMidProc(arg0, obj076WaitFlag138B);
    }
}
