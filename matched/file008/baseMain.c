#include "context.h"

extern s32 roomStartExitFade(s32);
extern u8 D_801BBD6D;
void camShakeUpdate(void);
void roomFrameDebugHud(void);
extern s32 randInt(s32);
void baseStageChange(s32);
void baseStageChangeWait(s32 arg0, s32 arg1);

void baseMain(s32 arg0, s32 arg1) {
    D_801BBBF0.unk17E = 8;
    if (*(u16 *)((u8 *)&D_801BBBF0 + 0x2C) != 0x10) {
        roomFrameDebugHud();
    }
    camShakeUpdate();
    randInt(D_801BBC20 + 0x4D2);
    if (D_801BBBF0.unk17D != 0) {
        if (roomStartExitFade(arg0) != 0) {
            gobjSetMidProc(arg0, (void *)baseStageChangeWait);
            return;
        }
        baseStageChange(arg0);
    }
}
