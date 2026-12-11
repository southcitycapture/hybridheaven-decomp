#include "common.h"

struct obj067ChildAWaitCue_Struct {
    u8 pad[0x90];
    s16 unk90;
};

extern void gobjSetMidProc(void *, void *);
extern void func_801339D0(s32);
extern s32 func_80133A24(s32);
extern s32 func_801511C4(void *, void *, u16);
extern s32 func_801512CC(void *, f32, f32, f32);
extern void obj067ChildAMessage1();
extern u8 D_80254214[];
extern s32 D_8025A2E4;

void obj067ChildAWaitCue(struct obj067ChildAWaitCue_Struct *arg0, s32 arg1) {
    if (func_80133A24(0x73) != 0) {
        func_801339D0(0x73);
        func_801511C4(D_8025A2E4, D_80254214, 0x14);
        func_801512CC(D_8025A2E4, 590.8f, -1.3e+02f, 110.7f);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj067ChildAMessage1);
    }
}
