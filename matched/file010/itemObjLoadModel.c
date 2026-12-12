#include "context.h"

s32 fileLoadThrottled(void *arg0, u16 arg1, s32 arg2);

typedef struct itemObjLoadModel_Arg0 {
    u8 pad0[0xA8];
    u16 unkA8;
} itemObjLoadModel_Arg0;

void itemObjLoadModel(itemObjLoadModel_Arg0 *arg0, s32 arg1) {
    if (fileLoadThrottled(arg0, D_8021774C[((u8 *) arg0)[0x9F]], 0) != 0) {
        arg0->unkA8 = arg0->unkA8 & 0xFFFB;
        gobjSetMidProc(arg0, &itemObjSetup);
    }
}
