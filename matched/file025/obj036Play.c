#include "context.h"

extern void obj036CutEnd(s32 arg0, s32 arg1);
extern void obj036SkipFadeOut(s32 arg0, s32 arg1);
extern void demoClockHoldPause();
extern void demoFrameCountStep();
extern s32 demoSkipPressed();
extern s32 demoFramesElapsed();
extern void demoCamRun();
extern void D_8038C914();
extern void D_8038CA8C();
extern void demoSoundRun();

extern s32 demoUpdateCut(void);
extern s32 demoIsEntryKind1(void);
extern s32 demoCanSkip(void);
void obj036Play(s32 arg0, s32 arg1) {
    gDemoRunning = 1;
    gDemoObj = (demoEndCut_Struct *)arg0;
    D_801D8D64 = arg1;
    demoClockHoldPause();
    demoFrameCountStep();
    if (demoUpdateCut() != 0) {
        demoCamRun();
        D_8038C914();
        D_8038CA8C();
        demoSoundRun();
    } else {
        gobjSetMidProc(arg0, (void *)obj036CutEnd);
        return;
    }
    if (demoIsEntryKind1() != 0) {
        if ((demoSkipPressed() != 0) && (demoCanSkip() != 0)) {
            gobjSetMidProc(arg0, (void *)obj036SkipFadeOut);
        }
    } else if ((demoFramesElapsed(0x3C) != 0) && (demoSkipPressed() != 0) && (demoCanSkip() != 0)) {
        gDemoSkipped = 1;
        gobjSetMidProc(arg0, (void *)obj036SkipFadeOut);
    }
}
