#include "context.h"


extern s32 gobjCollectDobjs(void *);
extern struct demoActor57BHideSwapParts_Struct gProcDobjs;
extern s32 D_801DAFE8;
extern s32 D_801E1300;

void demoActor57BHideSwapParts(s32 arg0) {
    if (D_801DAFE8 != 0) {
        gobjCollectDobjs(D_801E1300);
        if (arg0 != 0) {
            gProcDobjs.unk30[0x22] = 0;
            gProcDobjs.unk24[0x22] = 0;
            return;
        }
        gProcDobjs.unk30[0x22] = 1;
        gProcDobjs.unk24[0x22] = 1;
    }
}
