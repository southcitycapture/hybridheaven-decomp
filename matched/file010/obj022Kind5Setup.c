#include "common.h"

typedef struct obj022Kind5Setup_Struct {
    s32 w[5];
} obj022Kind5Setup_Struct;

extern obj022Kind5Setup_Struct D_80217000;
extern void obj022Kind5WaitContact();

void *func_8012C4D0(void *a0, obj022Kind5Setup_Struct a1, s32 a2);

typedef struct obj022Kind5Setup_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
    u8 pad60[0x12];
    u16 unk72;
    u8 pad74[0x3C];
    void (*unkB0)();
} obj022Kind5Setup_Arg0;

typedef struct obj022Kind5Setup_V {
    u8 pad0[0x72];
    u16 unk72;
} obj022Kind5Setup_V;

void obj022Kind5Setup(obj022Kind5Setup_Arg0 *arg0, s32 arg1) {
    obj022Kind5Setup_V *v;
    u8 *p;

    p = arg0->unk5C;
    *(s16 *) (p + 0x78) = 1;
    v = func_8012C4D0(arg0, D_80217000, 1);
    v->unk72 = arg0->unk72;
    arg0->unkB0 = obj022Kind5WaitContact;
}
