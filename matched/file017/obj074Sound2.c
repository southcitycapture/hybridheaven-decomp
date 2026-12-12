#include "context.h"

extern s32 sndBgmSave(void);
extern s32 roomQueueStateMask(u16);
extern void sndPlay2(s32);
extern void gobjSetMidProc(s32, void *);
extern s16 D_801BBF90[];
extern void obj074WaitBattle(s32 arg0);

void obj074Sound2(s32 arg0, s32 arg1) {
    sndBgmSave();
    D_801BBF90[2] = 0x133;
    roomQueueStateMask(0);
    sndPlay2(0xA);
    gobjSetMidProc(arg0, obj074WaitBattle);
}
