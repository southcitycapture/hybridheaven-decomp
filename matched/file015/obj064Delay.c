#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern void obj064Delay2();

typedef struct obj064Delay_Inner {
    u8 pad[0x4B];
    u8 unk4B;
} obj064Delay_Inner;

typedef struct obj064Delay_Outer {
    u8 pad[0x30];
    obj064Delay_Inner *unk30;
} obj064Delay_Outer;

typedef struct obj064Delay_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj064Delay_Arg0;

void obj064Delay(obj064Delay_Arg0 *arg0, obj064Delay_Outer **arg1) {
    obj064Delay_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B + 3);
    temp_v0 = (*arg1)->unk30;
    if ((s32) temp_v0->unk4B >= 0xFB) {
        temp_v0->unk4B = 0xFF;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj064Delay2);
    }
}
