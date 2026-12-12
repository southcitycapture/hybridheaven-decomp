#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern s32 sndBgmSave(void);
extern s32 roomQueueStateMask(u16);
extern void sndPlay2(s32);
extern s16 D_801BBF90[];
extern void obj077WaitBattle(s32 arg0);

void obj077Sound2(s32 arg0, s32 arg1) {
    sndBgmSave();
    D_801BBF90[2] = 0x136;
    roomQueueStateMask(0);
    sndPlay2(0xA);
    gobjSetMidProc(arg0, obj077WaitBattle);
}
