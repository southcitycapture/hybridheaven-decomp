#include "context.h"

extern s32 func_80151790(s32);
extern s32 func_8015115C(void *, void *);
extern u8 D_80246918[];
extern u8 D_80246930[];
extern s32 D_80248800;
extern s32 D_80248804;
extern void obj165CamLine406();


void obj165WaitMessage(struct obj165WaitMessage_Struct *arg0, s32 arg1) {
    if (func_80151790(D_80248804) == 0) {
        arg0->unk90 = 1;
        func_8015115C(D_80248804, D_80246918);
    }
    if (func_800178E8() != 0 && arg0->unk90 != 0) {
        func_801512CC(D_80248800, -2.0f, 0.0f, -33.0f);
        func_8015122C(D_80248804, D_80246930, 5);
        gobjSetMidProc(arg0, obj165CamLine406);
    }
}
