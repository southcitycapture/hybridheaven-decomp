#include "context.h"
extern void func_8001E978(u8 *, s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
void obj171WaitBattle(s32 arg0, s32 arg1);
struct obj171StartFade_S { u8 pad[0x3C]; u16 f; };

void obj171StartFade(struct obj171StartFade_S *arg0, s32 arg1) {
    if ((s32)(arg0->f++) >= 4) {
        D_80089354 = 2;
        D_801BBBF0[0x164] = 0;
        D_801BBBF0[0x15D] = 0;
        func_8001E978((u8 *)arg0, 0, 0, 0, 0xF, 0, 2, 0);
        {
            extern void gobjSetMidProc();
            gobjSetMidProc(arg0, obj171WaitBattle);
        }
    }
}
