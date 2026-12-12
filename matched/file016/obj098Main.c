#include "common.h"

extern f32 D_8024F500;
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void sndPlay(s32);
s32 battleIsActive(void);
extern void obj098WaitBattleEnd(s32 arg0, s32 arg1);
void obj098Main(s32 arg0, s32 arg1) {
    D_8024F500 = 100000.0f;
    if (battleIsActive() == 1) {
        sndPlay(0x65B);
        gobjSetMidProc(arg0, obj098WaitBattleEnd);
    }
}
