#include "context.h"

void camShakeUpdate(void);
void roomFrameDebugHud(void);
extern s32 randInt(s32);
void baseStageChange(s32);
extern u16 D_801BBC20;
extern u8 D_801BBD54;
extern s8 D_801BBD6E;

void baseStageChangeWait(s32 arg0, s32 arg1) {
    camShakeUpdate();
    D_801BBD6E = 9;
    roomFrameDebugHud();
    randInt(D_801BBC20 + 0x4D2);
    if (D_801BBD54 == 0) {
        baseStageChange(arg0);
    }
}
