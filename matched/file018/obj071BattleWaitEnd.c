#include "common.h"

typedef struct obj071BattleWaitEnd_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj071BattleWaitEnd_Struct;

extern s32 func_80126944(void);
extern void func_80020744(s32);
extern void gobjSetMidProc(s32, void *);
extern void obj071BattleAfter();

void obj071BattleWaitEnd(obj071BattleWaitEnd_Struct *arg0, void *arg1) {
    if (func_80126944() == 0) {
        func_80020744(7);
        arg0->unk90 = 0x18;
        gobjSetMidProc(arg0, obj071BattleAfter);
    }
}
