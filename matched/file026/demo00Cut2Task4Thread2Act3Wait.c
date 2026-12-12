#include "context.h"

extern void demoActor11CSetChildVisible(s32 arg0);
extern s32 D_801FB5A4;

s32 demo00Cut2Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        *(u16 *)((u8 *)((GObj *)gDemoTask4Obj)->child->child->child->dobjs->ndata + 0x12) = 0x800;
        demoActor11CSetChildVisible(1);
        demoMotionSet(2, 0x01B80009, 0, 0, 6.0f);
        D_801FB5A4 = 0;
        return 4;
    }
    return 3;
}
