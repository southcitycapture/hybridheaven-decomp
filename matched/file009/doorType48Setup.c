#include "context.h"

extern void func_80133980(s32 arg0);
extern void func_800208C4(s32);

struct doorType48Setup_Struct {
    u8 pad0[0x92];
    u8 unk92;
};

void doorType48Setup(struct doorType48Setup_Struct *arg0, s32 arg1) {
    func_80133980(0x79);
    if (arg0->unk92 == 1) {
        func_800208C4(0x30);
        return;
    }
    func_800208C4(0x35);
}
