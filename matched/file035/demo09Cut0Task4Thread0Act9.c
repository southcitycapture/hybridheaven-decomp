#include "context.h"

typedef struct demo09Cut0Task4Thread0Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo09Cut0Task4Thread0Act9_Struct;

extern void demoActor29TalkAnim(s32 arg0);
extern s32 gDemo09Cut0Task4Thread0Step;

s32 demo09Cut0Task4Thread0Act9(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 8) {
        demoMotionSet(0, 0x03480056, 0, 0, 4.0f);
        demoActor29TalkAnim(1);
        gDemo09Cut0Task4Thread0Step = 0;
        return 0xA;
    }
    return 9;
}
