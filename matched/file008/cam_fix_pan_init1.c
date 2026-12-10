#include "context.h"
extern u8 D_80163B1C[];
extern s32 gobjCollectDobjs(void *);
void cam_fix_pan_main(s32 arg0, s32 arg1);
void camFixPanSmoothSwitch(s32 arg0, s32 arg1);
extern void camSetSlotInstant(s32);
extern void camMoveSmoothOrFinish(s32, void (*)(s32, s32), void (*)());

void cam_fix_pan_init1(s32 arg0, s32 arg1) {
    dobjCreate((void *)arg0, D_80163B1C);
    gobjCollectDobjs((void *)arg0);
    D_801BBBF0.unkE4 = D_801BBBF0.unk54 = (cam_battle_init1_StructO *)arg0;
    D_801BBBF0.unkE8 = D_801BBBF0.unkE4->unk24;
    camSetSlotInstant(0);
    D_801BBBF0.unkE8->unk2C[9] = D_801BBBF0.unk29C;
    D_801BBBF0.unkE8->unk2C[10] = D_801BBBF0.unk2A0;
    if (((u8 *)&D_801BBBF0)[0x2B5] == 1) {
        camChangeFinishInstant();
        gobjSetMidProc((void *)arg0, cam_fix_pan_main);
        return;
    }
    if (((u8 *)&D_801BBBF0)[0x2B5] == 2) {
        camMoveSmoothOrFinish(arg0, camFixPanSmoothSwitch, cam_fix_pan_main);
        return;
    }
    gobjSetMidProc((void *)arg0, cam_fix_pan_main);
}
