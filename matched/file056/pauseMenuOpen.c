#include "context.h"

typedef struct pauseMenuOpen_Struct {
    s32 unk0[5];
} pauseMenuOpen_Struct;

extern s32 func_8012C4D0(s32, pauseMenuOpen_Struct, s32);
extern s32 gPauseHolder;
extern pauseMenuOpen_Struct gPauseHolderDesc;

s32 pauseMenuOpen(void) {
    if (gPauseHolder == 0) {
        gPauseHolder = func_8012C4D0(0, gPauseHolderDesc, 3);
        if (gPauseHolder != 0) {
            return 1;
        }
    }
    return 0;
}
