#include "common.h"

extern s32 demoTalkSetChoice(s32 arg0);
extern s32 D_8038DBE0;
extern s32 D_8038DBE4;

s32 demoTalkChoicePagesState0(void) {
    demoTalkSetChoice(D_8038DBE4);
    D_8038DBE0 = 1;
    return 0;
}
