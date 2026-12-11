#include "context.h"
extern void gobjSetMidProc(void *obj, void *fn);

extern void *dobjCreate(s32, void *);
extern u8 D_8038DCAC[];
extern void bootLogoViewIdle(s32 arg0, s32 arg1);

void bootLogoViewInit(s32 arg0, s32 arg1) {
    dobjCreate(arg0, D_8038DCAC);
    gobjSetMidProc(arg0, bootLogoViewIdle);
}
