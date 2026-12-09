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
struct func_801F3FFC_Arg {
    u8 pad0[0x24];
    struct func_801F3FFC_Node *unk24;
};


s32 func_801F4170(void *arg0, f32 arg1) {
    f32 difference;
    struct func_801F3FFC_Arg *obj;

    obj = arg0;
    difference = obj->unk24->unk2C->unk8 - D_801BBCD0->unk2C->unk8;
    if ((func_8012A564(arg0, arg1) == 0) && (difference > 0.0f) && ((f64) difference < 60.0)) {
        func_801F3B5C(1);
        return 1;
    }
    return 0;
}
