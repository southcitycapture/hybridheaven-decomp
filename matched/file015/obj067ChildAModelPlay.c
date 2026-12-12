#include "context.h"
/* context.h declaration lines this function uses, needed before the file's own declarations. */
extern s32 D_8025A2E4;
extern void gobjSetMidProc(void *, void *);
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern void obj067ChildAWaitCue();

extern s32 motionModelIsValid(s32);
extern s32 motionModelSetRotY(void *, u16);
extern u8 D_80254208[];

typedef struct obj067ChildAModelPlay_Arg0 {
    u8 pad0[0x90];
    s16 unk90;
} obj067ChildAModelPlay_Arg0;

void obj067ChildAModelPlay(obj067ChildAModelPlay_Arg0 *arg0, s32 arg1) {
    if (motionModelIsValid(D_8025A2E4) != 0) {
        motionModelSetPos(D_8025A2E4, 590.8f, 3.7e+02f, 110.7f);
        motionModelSetRotY(D_8025A2E4, 0x1000);
        motionModelPlay(D_8025A2E4, D_80254208);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, &obj067ChildAWaitCue);
    }
}
