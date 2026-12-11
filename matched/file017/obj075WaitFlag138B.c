#include "context.h"

typedef struct obj075WaitFlag138B_StructInner {
    u8 pad[0x22];
    u8 unk22;
} obj075WaitFlag138B_StructInner;

typedef struct obj075WaitFlag138B_Struct {
    u8 pad[4];
    obj075WaitFlag138B_StructInner *unk4;
} obj075WaitFlag138B_Struct;

extern s32 func_80133A24(s32);

void obj075WaitFlag138B(s32 arg0, obj075WaitFlag138B_Struct *arg1) {
    if (func_80133A24(0x138) != 0) {
        arg1->unk4->unk22 = 0;
    }
}
