#include "context.h"

s32 msgIsDone();
extern s32 D_8038E138;

s32 demoTalkStateRun(void) {
    if (msgIsDone() != 0) {
        D_8038E138 = 2;
        return 0;
    }
    D_8038E138 = 1;
    return 0;
}
