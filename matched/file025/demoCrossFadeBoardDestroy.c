#include "common.h"
extern void gobjDestroy();
extern s32 gDemoCrossFadeBoardActive;

void demoCrossFadeBoardDestroy(s32 arg0, s32 arg1) {
    gDemoCrossFadeBoardActive = 0;
    gobjDestroy(arg0);
}
