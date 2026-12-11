#include "context.h"

extern s32 demoIsSkipBlocked(void);
extern s32 gDemoNumber;

s32 demoCanSkip(void) {
    if (gDemoNumber == 9) {
        return 0;
    }
    if (gDemoNumber == 0xA) {
        return 0;
    }
    if (demoIsSkipBlocked() != 0) {
        return 0;
    }
    return 1;
}
