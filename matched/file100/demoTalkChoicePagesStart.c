#include "context.h"
extern s32 D_8038DBE0;
extern s32 D_8038DBE4;
s32 demoTalkChoicePagesState0(void);

extern void *D_8038DBD4[];
extern s32 D_8038DBE8;
extern s32 D_8038DBEC;
extern s32 demoTalkChoicePagesState1(void);
extern s32 demoTalkChoicePagesState2(void);

void demoTalkChoicePagesStart(s32 *arg0) {
    D_8038DBE4 = arg0[0];
    D_8038DBE8 = arg0[1];
    D_8038DBD4[0] = (void *)demoTalkChoicePagesState0;
    D_8038DBD4[1] = (void *)demoTalkChoicePagesState1;
    D_8038DBD4[2] = (void *)demoTalkChoicePagesState2;
    D_8038DBE0 = 0;
    D_8038DBEC = 0x22355;
}
