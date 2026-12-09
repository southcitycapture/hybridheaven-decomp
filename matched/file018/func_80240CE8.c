#include "context.h"
extern s32 D_801BCC78;
extern void func_80240D34();

typedef struct func_80240CE8_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} func_80240CE8_Arg0;

void func_80240CE8(func_80240CE8_Arg0 *arg0, s32 arg1) {
    if (func_80133A24(0x147) != 0) {
        arg0->unk92 = 8;
        D_801BCC78 = 0;
        func_800058DC((s32)arg0, (void *)func_80240D34);
    }
}
