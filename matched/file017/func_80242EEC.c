#include "common.h"


struct func_80242EEC_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void func_800058DC(void *, void *);
extern void func_80020718(s32);
extern void func_80243CC0(void *, s32);
extern void func_80242F50();

void func_80242EEC(struct func_80242EEC_Struct *arg0, s32 arg1)
{
    if (arg0->unk3C++ >= 0x1E) {
        func_80020718(0x197);
        func_800058DC(arg0, func_80242F50);
    }
    func_80243CC0(arg0, arg1);
}
