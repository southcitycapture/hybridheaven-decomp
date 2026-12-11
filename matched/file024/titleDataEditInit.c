#include "common.h"

extern s32 gobjCreateChild(s32, void *);
extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, s32);
extern u8 D_80044090[];
extern s32 gTitleLogoObj;
extern s32 D_801CC8B8;
extern s32 D_801CC8BC;
extern void titleDataEditOpen();

void titleDataEditInit(s32 arg0, s32 arg1) {
    gobjDestroy(gTitleLogoObj);
    gobjDestroy(D_801CC8B8);
    gTitleLogoObj = 0;
    D_801CC8B8 = 0;
    D_801CC8BC = gobjCreateChild(arg0, D_80044090);
    gobjSetMidProc(arg0, titleDataEditOpen);
}
