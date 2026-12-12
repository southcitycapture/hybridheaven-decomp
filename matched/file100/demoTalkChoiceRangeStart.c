#include "context.h"
extern s32 gDemoTalkChoiceRangeState;
extern s32 gDemoTalkChoiceRangeRunning;
s32 demoTalkChoiceRangeState0(void);
s32 demoTalkChoiceRangeState2(void);

extern void *D_8038DB98[];
extern s32 D_8038DBA8;
extern s32 D_8038DBAC;
extern s32 gDemoTalkChoiceRangeLast;
extern s32 demoTalkChoiceRangeState1(void);

void demoTalkChoiceRangeStart(s32 *arg0) {
    D_8038DBA8 = arg0[2] / (arg0[1] - arg0[0] + 1);
    D_8038DBAC = arg0[0];
    gDemoTalkChoiceRangeLast = arg0[1];
    D_8038DB98[0] = demoTalkChoiceRangeState0;
    D_8038DB98[1] = demoTalkChoiceRangeState1;
    D_8038DB98[2] = demoTalkChoiceRangeState2;
    gDemoTalkChoiceRangeState = 0;
    gDemoTalkChoiceRangeRunning = 0x22222;
}
