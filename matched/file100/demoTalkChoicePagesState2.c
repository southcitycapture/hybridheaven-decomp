#include "common.h"

extern s32 demoTalkSetChoice(s32 arg0);
extern s32 D_8038DBEC;

s32 demoTalkChoicePagesState2(void) {
    D_8038DBEC = 0;
    demoTalkSetChoice(0);
    return 1;
}
