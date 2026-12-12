#include "common.h"

struct obj067ChildAWaitCue_Struct {
    u8 pad[0x90];
    s16 unk90;
};

extern void gobjSetMidProc(void *, void *);
extern void evtFlagClear(s32);
extern s32 evtFlagTest(s32);
extern s32 motionModelBlend(void *, void *, u16);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern void obj067ChildAMessage1();
extern u8 D_80254214[];
extern s32 D_8025A2E4;

void obj067ChildAWaitCue(struct obj067ChildAWaitCue_Struct *arg0, s32 arg1) {
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        motionModelBlend(D_8025A2E4, D_80254214, 0x14);
        motionModelSetPos(D_8025A2E4, 590.8f, -1.3e+02f, 110.7f);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj067ChildAMessage1);
    }
}
