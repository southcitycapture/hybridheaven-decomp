#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern u8 D_801BCC21;
extern void objCommonHumanDestruct();

void battleItemRingEraserVanish(s32 arg1, s32 arg2) {
    if (D_801BCC21 == 14) {
        gobjSetMidProc(arg1, objCommonHumanDestruct);
    }
}
