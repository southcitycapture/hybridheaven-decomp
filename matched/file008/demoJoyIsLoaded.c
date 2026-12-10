#include "context.h"

s32 demoJoyIsLoaded(void) {
    s32 r;
    if (D_801BBD60 == 0) {
        r = 0;
    } else {
        r = 1;
    }
    return r;
}
