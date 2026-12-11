#include "context.h"

extern void *func_8013B570(void *, u16, u8, u8, s32);
extern u8 D_801BBBF0[];
extern void padWalkerSetup();

typedef struct padWalkerInit_Arg0 {
    u8 pad0[0x35];
    s8 unk35;
} padWalkerInit_Arg0;

void padWalkerInit(padWalkerInit_Arg0 *arg0, s32 arg1) {
    arg0->unk35 = *(u16 *)(D_801BBBF0 + 0x104);
    *(u16 *)(D_801BBBF0 + 0x104) = *(u16 *)(D_801BBBF0 + 0x104) + 1;
    func_8013B570(arg0, 0x29, 0, 0, padWalkerSetup);
}
