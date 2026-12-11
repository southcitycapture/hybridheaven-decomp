#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern s32 func_80126968(void);
extern s32 func_801268CC(u16);
extern void func_80020744(s32);
extern s16 D_801BBF90[];
extern void obj077WaitBattle(s32 arg0);

void obj077Sound2(s32 arg0, s32 arg1) {
    func_80126968();
    D_801BBF90[2] = 0x136;
    func_801268CC(0);
    func_80020744(0xA);
    gobjSetMidProc(arg0, obj077WaitBattle);
}
