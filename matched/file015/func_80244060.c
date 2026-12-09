#include "common.h"
typedef struct func_8024148C_StructArg func_8024148C_StructArg;
typedef struct func_80242F38_StructGlobal func_80242F38_StructGlobal;
struct func_80243290_StructTriple { int a; int b; int c; };
extern struct func_80243290_StructTriple D_80252418;
extern void func_800058DC(void *, void *);
extern u16 func_80010550();
extern void func_801339D0(s32);
extern s32 func_80133A24(s32);
void func_802440EC(void *arg0, void *arg1);

extern s32 func_8013A1B4();

typedef struct func_80244060_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} func_80244060_Arg0;

void func_80244060(func_80244060_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 unk5C;

    unk5C = arg0->unk5C;
    func_80010550(arg1, unk5C, arg2);
    if (func_80133A24(0x73) != 0) {
        func_801339D0(0x73);
        func_8013A1B4((void **) arg1, D_80252418, 0xFFFFFF);
        func_800058DC(arg0, (void *) func_802440EC);
    }
}
