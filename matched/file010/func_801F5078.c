#include "common.h"

typedef struct func_801F5078_Struct {
    s32 w[5];
} func_801F5078_Struct;

extern func_801F5078_Struct D_80217000;
extern void func_801F8A44();

void *func_8012C4D0(void *a0, func_801F5078_Struct a1, s32 a2);

typedef struct func_801F5078_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
    u8 pad60[0x12];
    u16 unk72;
    u8 pad74[0x3C];
    void (*unkB0)();
} func_801F5078_Arg0;

typedef struct func_801F5078_V {
    u8 pad0[0x72];
    u16 unk72;
} func_801F5078_V;

void func_801F5078(func_801F5078_Arg0 *arg0, s32 arg1) {
    func_801F5078_V *v;
    u8 *p;

    p = arg0->unk5C;
    *(s16 *) (p + 0x78) = 1;
    v = func_8012C4D0(arg0, D_80217000, 1);
    v->unk72 = arg0->unk72;
    arg0->unkB0 = func_801F8A44;
}
