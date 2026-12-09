#include "context.h"
extern void func_800058DC(void *, void *);
extern u16 func_80010550();
extern void func_80133980(s32);
void func_80244138(s32 arg0, s32 arg1);

typedef struct func_802440EC_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} func_802440EC_Arg0;

void func_802440EC(func_802440EC_Arg0 *arg0, void *arg1) {
    s32 temp;

    temp = arg0->unk5C;
    if (func_80010550((s32)arg1, temp, (s32)arg1) != 0) {
        func_80133980(0x73);
        func_800058DC(arg0, func_80244138);
    }
}
