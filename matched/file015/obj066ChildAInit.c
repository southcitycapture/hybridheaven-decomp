#include "context.h"

extern s32 motionModelCreate(s32);
extern void obj066ChildAModelPlay();
extern s32 D_8025A2D4;
extern s32 D_8025A2D8;

void obj066ChildAInit(s32 arg0, s32 arg1) {
    D_8025A2D4 = motionModelCreate(0x30);
    D_8025A2D8 = motionModelCreate(0x141);
    gobjSetMidProc((void *) arg0, (void *) obj066ChildAModelPlay);
}
