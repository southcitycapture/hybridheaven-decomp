#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern void sndPlay(s32);
extern s32 func_801518D4(u8, u8, s32);
extern u16 D_801BBBF4;
extern void obj050WaitPlayerOff();

typedef struct func_801F3430_Arg0 {
    u8 pad0[0x24];
    u8 *unk24;
    u8 pad28[0x10];
    u8 *unk38;
} func_801F3430_Arg0;

void func_801F3430(func_801F3430_Arg0 *arg0, void *arg1) {
    if (D_801BBBF4 == 0xD) {
        if ((f64)*(f32 *)(*(u8 **)(arg0->unk24 + 0x30) + 8) == ((f64)(f32)*(s16 *)(arg0->unk38 + 8) / 10.0 + 0.5)) {
            sndPlay(0x1FC);
            func_801518D4(0, 7, 6);
        }
    } else {
        sndPlay(0x1FC);
        func_801518D4(0, 7, 6);
    }
    gobjSetMidProc(arg0, obj050WaitPlayerOff);
}
