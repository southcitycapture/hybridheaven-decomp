#include "context.h"

extern void gobjSetPausable();
extern s32 kugutuScriptInit(void *, s32);
extern s32 kugutuActorsReady(void);
extern s32 D_801BCC78;
extern u8 D_8024732C[];
extern void obj062Run();

void obj062Setup(s32 arg0, s32 arg1) {
    gobjSetPausable();
    kugutuScriptInit(arg0, D_8024732C);
    D_801BCC78 = arg0;
    kugutuActorsReady();
    gobjSetMidProc((void *)arg0, obj062Run);
}
