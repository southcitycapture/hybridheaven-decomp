#include "context.h"

struct a05DemoWaitBattle_Struct {
    u8 pad[0x3C];
    s16 unk3C;
    u8 pad3E[0x64];
    u16 unkA2;
};

extern s32 func_80133A24(u16);
extern s32 func_80126944(void);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void gobjSetMidProc(void *, void *);
extern void a05DemoCamReturn();

void a05DemoWaitBattle(struct a05DemoWaitBattle_Struct *arg0, void *arg1) {
    if (func_80133A24(arg0->unkA2) != 0) {
        if (func_80126944() != 1) {
            arg0->unk3C = 0;
            func_801C3B2C(2);
            func_801C3B10(1);
            gobjSetMidProc(arg0, a05DemoCamReturn);
        }
    }
}
