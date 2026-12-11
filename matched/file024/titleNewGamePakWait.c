#include "context.h"
extern s32 pakMsgIdle(void);
extern void titleNewGameStart();

void titleNewGamePakWait(s32 arg0, s32 arg1) {
    if (pakMsgIdle() == 1) {
        gobjSetMidProc(arg0, (void *) titleNewGameStart);
    }
}
