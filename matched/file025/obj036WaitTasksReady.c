#include "context.h"
extern s32 D_8038BD3C();
extern s32 D_8038CAE0();
extern s32 demoGroundReady();
extern s32 demoMeshReady();
extern s32 demoFadeReady();
extern s32 demoSoundReady();
extern s32 obj037IsReady();
extern s32 obj038IsReady();
extern void demoClockStart();
extern void demoFrameCountReset();
extern void obj036Play();

void obj036WaitTasksReady(s32 arg0, s32 arg1) {
    s32 ok;

    ok = D_8038BD3C() && demoGroundReady() && demoMeshReady() && obj037IsReady() && obj038IsReady() && demoFadeReady() && D_8038CAE0() && demoSoundReady();
    if (ok) {
        demoClockStart();
        demoFrameCountReset();
        gobjSetMidProc(arg0, obj036Play);
    }
}
