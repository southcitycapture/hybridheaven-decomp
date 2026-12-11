#include "context.h"

extern s32 gPauseOptionGetters[];
extern u8 D_8038A950[];

void pauseOptionsRead(void) {
    u8 i;
    s8 (*fn)();

    for (i = 0; i < 6; i++) {
        fn = (s8 (*)())gPauseOptionGetters[i];
        if (fn != NULL) {
            D_8038A950[i] = fn();
        }
    }
}
