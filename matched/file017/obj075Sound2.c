#include "context.h"
extern void gobjSetMidProc(void *arg0, void *arg1);

extern s32 func_80126968(void);
extern s32 func_801268CC(u16);
extern void func_80020744(s32);
extern s16 D_801BBF90[];
extern void obj075WaitBattle(s32 arg0);

void obj075Sound2(s32 arg0, s32 arg1) {
    func_80126968();
    D_801BBF90[2] = 0x134;
    func_801268CC(0);
    func_80020744(0xA);
    gobjSetMidProc(arg0, obj075WaitBattle);
}
