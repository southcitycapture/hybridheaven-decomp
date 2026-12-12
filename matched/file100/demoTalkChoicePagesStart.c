#include "context.h"
extern s32 gDemoTalkChoicePagesState;
extern s32 D_8038DBE4;
s32 demoTalkChoicePagesState0(void);

extern void *gDemoTalkChoicePagesStates[];
extern s32 D_8038DBE8;
extern s32 D_8038DBEC;
extern s32 demoTalkChoicePagesState1(void);
extern s32 demoTalkChoicePagesState2(void);

void demoTalkChoicePagesStart(s32 *arg0) {
    D_8038DBE4 = arg0[0];
    D_8038DBE8 = arg0[1];
    gDemoTalkChoicePagesStates[0] = (void *)demoTalkChoicePagesState0;
    gDemoTalkChoicePagesStates[1] = (void *)demoTalkChoicePagesState1;
    gDemoTalkChoicePagesStates[2] = (void *)demoTalkChoicePagesState2;
    gDemoTalkChoicePagesState = 0;
    D_8038DBEC = 0x22355;
}
