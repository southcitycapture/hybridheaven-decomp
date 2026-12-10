#include "context.h"
void battleMgrRequestNextRoom(void *arg0, s32 arg1);

extern void joyResetRepeatAll();
extern void hudGaugeStopAlarm();
extern s32 battleEndToField(void *);
extern s16 D_80089356;
extern u32 D_8023C268[];

typedef struct battleMgrStepEnd_Struct {
    u8 pad[0xB0];
    s16 unkB0;
} battleMgrStepEnd_Struct;

typedef struct battleMgrStepEnd_Args {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
} battleMgrStepEnd_Args;

battleMgrStepEnd_Struct *func_8012C4D0(void *, battleMgrStepEnd_Args, s32);

void battleMgrStepEnd(battleMgrStepEnd_Struct *arg0, s32 arg1) {
    D_801BBBF0[0x1031] = 0xE;
    arg0->unkB0 = arg0->unkB0 - 1;
    if (arg0->unkB0 < 0) {
        if (*(u16 *)(D_801BBBF0 + 0x2C) == 5 || *(u16 *)(D_801BBBF0 + 0x2C) == 0xA ||
            *(u16 *)(D_801BBBF0 + 0x2C) == 0xB || *(u16 *)(D_801BBBF0 + 0x2C) == 0xF) {
            hudGaugeStopAlarm();
            D_80089356 = 0;
            joyResetRepeatAll();
            arg0->unkB0 = 0;
            gobjSetMidProc(arg0, battleMgrRequestNextRoom);
            return;
        }
        battleEndToField(arg0);
        gobjDestroy(arg0);
        func_8012C4D0(arg0, *(battleMgrStepEnd_Args *)D_8023C268, 3)->unkB0 = 0;
    }
}
