#include "common.h"
struct func_801F3FFC_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct func_801F3FFC_Node *unk2C;
};
extern struct func_801F3FFC_Node *D_801BBCD0;
extern void (*D_80216D10[])(void *, s32);
s32 func_8012A564(void *a0, f32 a1);
void func_801F3B5C(s32 arg0);


typedef struct func_801F40BC_Struct {
    u8 pad0[0x24];
    struct func_801F3FFC_Node *unk24;
    u8 pad1[0x92 - 0x28];
    s16 unk92;
} func_801F40BC_Struct;

s32 func_801F40BC(func_801F40BC_Struct *arg0, f32 arg1) {
    f32 difference;

    difference = arg0->unk24->unk2C->unk8 - D_801BBCD0->unk2C->unk8;
    if ((func_8012A564(arg0, arg1) != 0) && (difference > 0.0f) && ((f64) difference < ((f64) arg0->unk92 + 10.0))) {
        func_801F3B5C(1);
        return 1;
    }
    return 0;
}
