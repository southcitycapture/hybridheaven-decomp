#include "context.h"
/* context.h declaration lines this function uses, needed before the file's own declarations. */
extern s32 D_8025A2E4;
extern void gobjSetMidProc(void *, void *);
extern s32 func_8015115C(void *, void *);
extern s32 func_801512CC(void *, f32, f32, f32);
extern void obj067ChildAWaitCue();

extern s32 func_801517CC(s32);
extern s32 func_80151430(void *, u16);
extern u8 D_80254208[];

typedef struct obj067ChildAModelPlay_Arg0 {
    u8 pad0[0x90];
    s16 unk90;
} obj067ChildAModelPlay_Arg0;

void obj067ChildAModelPlay(obj067ChildAModelPlay_Arg0 *arg0, s32 arg1) {
    if (func_801517CC(D_8025A2E4) != 0) {
        func_801512CC(D_8025A2E4, 590.8f, 3.7e+02f, 110.7f);
        func_80151430(D_8025A2E4, 0x1000);
        func_8015115C(D_8025A2E4, D_80254208);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, &obj067ChildAWaitCue);
    }
}
