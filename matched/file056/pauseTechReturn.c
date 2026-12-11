#include "common.h"


extern void gobjSetMidProc(void *, s32);
extern void dobjListDestroy(void *);
extern s32 pauseTechSlide(void *, s32, s32, s16);
extern s32 pauseTechCategoryInit(void *, s32);
extern s32 D_8038A9B0;
extern s32 D_8038A9B4;
extern s32 pauseTechCategoryMain;

void pauseTechReturn(pauseTechReturn_Struct *arg0, s32 arg1) {
    arg0->unk3C = arg0->unk3C + 1;
    if (pauseTechSlide(arg0, D_8038A9B0, D_8038A9B4, (s16) ((arg0->unk97 * 0x1E) + 0x4B)) == 0) {
        dobjListDestroy(D_8038A9B0);
        pauseTechCategoryInit(arg0, arg1);
        gobjSetMidProc(arg0, &pauseTechCategoryMain);
    }
}
