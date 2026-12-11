#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void pakPromptConnect(void);
extern void titleNewGamePakWait();

void titleNewGamePakPrompt(s32 arg0, s32 arg1) {
    pakPromptConnect();
    gobjSetMidProc(arg0, &titleNewGamePakWait);
}
