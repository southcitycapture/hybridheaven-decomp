#include "context.h"

extern void func_800058DC(s32, void (*)(void));
extern void func_8013225C();

typedef struct func_8013222C_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
} func_8013222C_Arg0;

void func_8013222C(func_8013222C_Arg0 *arg0, s32 arg1) {
    arg0->unk90 = 0x23;
    func_800058DC((s32)arg0, func_8013225C);
}
