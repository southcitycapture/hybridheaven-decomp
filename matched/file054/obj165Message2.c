#include "context.h"
extern void gobjSetMidProc(void *, void (*)(void));

struct obj165Message2_Struct {
    u8 pad[0x90];
    u8 unk90;
};

extern s32 msgIsDone(void);
extern void msgStart(void *);
extern s32 motionModelBlendThenPlay(void *, void *, u16);
extern void obj165CamLine307();
extern u8 D_802468D0[];
extern u8 D_80246A30[];
extern s32 D_80248804;

void obj165Message2(struct obj165Message2_Struct *arg0, void *arg1) {
    if (msgIsDone() != 0) {
        msgStart(D_80246A30);
        motionModelBlendThenPlay(D_80248804, D_802468D0, 5);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj165CamLine307);
    }
}
