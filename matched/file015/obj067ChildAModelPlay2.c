#include "context.h"

typedef struct obj067ChildAModelPlay2_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj067ChildAModelPlay2_Struct;

extern s32 D_8025A2E4;
extern u8 D_80254250[];
extern void obj067ChildACue();
extern s32 motionModelAddRotY(void *, s16);
extern s32 motionModelIsBusy(s32);
extern s32 motionModelPlay(void *, void *);

void obj067ChildAModelPlay2(obj067ChildAModelPlay2_Struct *arg0, s32 arg1) {
    motionModelAddRotY(D_8025A2E4, 0x71);
    if (motionModelIsBusy(D_8025A2E4) == 0) {
        motionModelPlay(D_8025A2E4, D_80254250);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj067ChildACue);
    }
}
