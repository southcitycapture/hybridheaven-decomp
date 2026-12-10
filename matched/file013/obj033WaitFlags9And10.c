#include "context.h"

typedef struct obj033WaitFlags9And10_Struct5C {
    u8 pad[0x78];
    s16 unk78;
} obj033WaitFlags9And10_Struct5C;

typedef struct obj033WaitFlags9And10_Struct0 {
    u8 pad0[0x5C];
    obj033WaitFlags9And10_Struct5C *unk5C;
    u8 pad1[0x94 - 0x60];
    s16 unk94;
} obj033WaitFlags9And10_Struct0;

extern void obj033Countdown();

extern void gobjSetMidProc();
extern s32 func_8012CE9C();
void obj033WaitFlags9And10(obj033WaitFlags9And10_Struct0 *arg0, s32 arg1) {
    obj033WaitFlags9And10_Struct5C *sp24;

    sp24 = arg0->unk5C;
    func_80010550(arg1, sp24);
    if ((func_80133A24(9) != 0) &&
        (func_8012CE9C(arg1, sp24, (&D_80245DE0)[1], 10) == 0) &&
        (func_80133A24(10) != 0)) {
        sp24->unk78 = 1;
        arg0->unk94 = 0x80;
        gobjSetMidProc((s32)arg0, (void (*)(void))obj033Countdown);
    }
}
