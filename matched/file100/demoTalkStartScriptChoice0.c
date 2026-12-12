#include "common.h"

extern void msgStart();
extern s16 D_801BBF42;
extern s32 D_8038DB8C;

void demoTalkStartScriptChoice0(void) {
    msgStart();
    D_801BBF42 = 0;
    D_8038DB8C = 1;
}
