#include "context.h"

extern void demoActor141TalkAnim(s32 arg0);

s32 demo00Cut2Task4Thread1Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02F1C8C0) != 0) {
        demoActor141TalkAnim(1);
        return 0xA;
    }
    return 9;
}
