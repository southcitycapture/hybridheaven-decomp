#include "common.h"
typedef struct func_801F5490_Sub {
    u8 pad0[0x14];
    u32 unk14;
} func_801F5490_Sub;
typedef struct func_801F5490_Struct {
    u8 pad0[0x38];
    func_801F5490_Sub *unk38;
} func_801F5490_Struct;
extern void (*D_80216D10[])(void *, s32);
extern void func_80133980(u32);
extern void func_801339D0(u32);

s32 func_801F5574(arg0, arg1)
void *arg0;
u8 arg1;
{
    u32 v;

    if ((((func_801F5490_Struct *)arg0)->unk38->unk14 >> 16) != 0) {
        if (arg1 == 1) {
            v = ((func_801F5490_Struct *)arg0)->unk38->unk14 >> 16;
            func_80133980(v);
            return 1;
        }
        if (arg1 == 0) {
            v = ((func_801F5490_Struct *)arg0)->unk38->unk14 >> 16;
            func_801339D0(v);
        }
        return 1;
    }
    return 0;
}
