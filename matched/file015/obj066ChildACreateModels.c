#include "context.h"

extern s32 func_8015105C(s32);
extern void obj066ChildAModelPlay();
extern s32 D_8025A2D4;
extern s32 D_8025A2D8;

void obj066ChildACreateModels(s32 arg0, s32 arg1) {
    D_8025A2D4 = func_8015105C(0x30);
    D_8025A2D8 = func_8015105C(0x141);
    gobjSetMidProc((void *) arg0, (void *) obj066ChildAModelPlay);
}
