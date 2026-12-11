#include "context.h"

struct obj075WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};

struct obj075WaitFlag138_Struct {
    u8 pad0[4];
    struct obj075WaitFlag138_StructInner *unk4;
};

extern void obj075WaitFlag138B();

void obj075WaitFlag138(s32 arg0, struct obj075WaitFlag138_Struct *arg1) {
    if (func_80133A24(0x138) != 0) {
        arg1->unk4->unk22 = 0;
        gobjSetMidProc(arg0, obj075WaitFlag138B);
    }
}
