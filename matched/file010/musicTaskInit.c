#include "context.h"

extern u16 D_801BBE08[];
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void musicTaskMain();

void musicTaskInit(s32 arg0, s32 arg1) {
    D_801BBE08[2] = 0;
    gobjSetMidProc(arg0, musicTaskMain);
}
