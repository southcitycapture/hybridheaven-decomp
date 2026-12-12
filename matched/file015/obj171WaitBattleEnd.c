#include "context.h"

extern s32 battleIsActive(void);
extern void sndPlayMusic(s32 arg0);
extern void obj171Idle(s32 arg0, s32 arg1);

void obj171WaitBattleEnd(s32 arg0, s32 arg1) {
    extern void gobjSetMidProc();

    if (battleIsActive() == 0) {
        sndPlayMusic(0x26);
        sndPlayMusic(0x27);
        sndPlayMusic(0x28);
        sndPlayMusic(0x29);
        gobjSetMidProc(arg0, obj171Idle);
    }
}
