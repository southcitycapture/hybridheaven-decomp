#include "common.h"

extern void func_800058DC(void *, void *);
extern void *func_80005E44(s32, void *);
extern s32 func_80006214(void *);
extern s32 func_8012C97C(s32, s32);
extern u8 D_80164F40[];
extern void func_80241C28(s32 arg0, s32 arg1);

typedef struct func_80241BC4_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
} func_80241BC4_Arg0;

void func_80241BC4(func_80241BC4_Arg0 *arg0, void *arg1) {
    func_80005E44(arg0, D_80164F40);
    func_80006214(arg0);
    arg0->unk2C = 0xC00;
    arg0->unk74 = func_8012C97C(0x2FA, 8);
    func_800058DC(arg0, func_80241C28);
}
