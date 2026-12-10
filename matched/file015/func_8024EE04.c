#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern void func_8024EE60();

typedef struct func_8024EE04_Inner {
    u8 pad[0x4B];
    u8 unk4B;
} func_8024EE04_Inner;

typedef struct func_8024EE04_Outer {
    u8 pad[0x30];
    func_8024EE04_Inner *unk30;
} func_8024EE04_Outer;

typedef struct func_8024EE04_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} func_8024EE04_Arg0;

void func_8024EE04(func_8024EE04_Arg0 *arg0, func_8024EE04_Outer **arg1) {
    func_8024EE04_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B + 3);
    temp_v0 = (*arg1)->unk30;
    if ((s32) temp_v0->unk4B >= 0xFB) {
        temp_v0->unk4B = 0xFF;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, func_8024EE60);
    }
}
