#include "context.h"

extern void *modelCreate(void *, u16, u8, u8, s32);
extern u8 gGameWork[];
extern void padWalkerSetup();

typedef struct padWalkerInit_Arg0 {
    u8 pad0[0x35];
    s8 unk35;
} padWalkerInit_Arg0;

void padWalkerInit(padWalkerInit_Arg0 *arg0, s32 arg1) {
    arg0->unk35 = *(u16 *)(gGameWork + 0x104);
    *(u16 *)(gGameWork + 0x104) = *(u16 *)(gGameWork + 0x104) + 1;
    modelCreate(arg0, 0x29, 0, 0, padWalkerSetup);
}
