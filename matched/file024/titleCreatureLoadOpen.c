#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void pakTitleLoadInit(void);
extern void titleCreatureStart();

void titleCreatureLoadOpen(s32 arg0, s32 arg1) {
    pakTitleLoadInit();
    gobjSetMidProc(arg0, &titleCreatureStart);
}
