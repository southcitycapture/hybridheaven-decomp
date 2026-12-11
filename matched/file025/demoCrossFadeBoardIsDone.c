#include "context.h"

extern s32 gDemoCrossFadeBoardActive;

s32 demoCrossFadeBoardIsDone(void) {
    return gDemoCrossFadeBoardActive == 0;
}
