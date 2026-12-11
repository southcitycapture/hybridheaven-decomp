#include "common.h"

extern s32 demoBlinkAdd(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void *func_8013B570(void *, u16, u8, u8, s32);
extern void demoActor141WaitModel();
extern s32 D_801DB084;
extern s32 D_801DB088;
extern s32 D_801DB0A8;
extern s32 D_801DB0B0;
extern s32 D_801E1330;
extern s32 D_801E1334;

void demoActor141Init(s32 arg0, s32 arg1) {
    D_801E1330 = arg0;
    D_801DB084 = 0;
    D_801DB088 = 0;
    D_801DB0A8 = 1;
    D_801E1334 = 0;
    D_801DB0B0 = demoBlinkAdd(arg0, 0x140, 0, 0x140, 1, 0x140, 2, 0x140, 1, 1, 1, 0);
    func_8013B570(arg0, 0x141, 0, 4, (void *) demoActor141WaitModel);
}
