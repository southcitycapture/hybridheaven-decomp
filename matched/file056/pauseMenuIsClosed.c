#include "common.h"
extern s32 gPauseHolder;


s32 pauseMenuIsClosed(void) {
    if (gPauseHolder == 0) {
        return 1;
    }
    return 0;
}
