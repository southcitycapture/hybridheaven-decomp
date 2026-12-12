#include "common.h"

typedef struct obj071BattleWaitEnd_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj071BattleWaitEnd_Struct;

extern s32 battleIsActive(void);
extern void sndPlay2(s32);
extern void gobjSetMidProc(s32, void *);
extern void obj071BattleAfter();

void obj071BattleWaitEnd(obj071BattleWaitEnd_Struct *arg0, void *arg1) {
    if (battleIsActive() == 0) {
        sndPlay2(7);
        arg0->unk90 = 0x18;
        gobjSetMidProc(arg0, obj071BattleAfter);
    }
}
