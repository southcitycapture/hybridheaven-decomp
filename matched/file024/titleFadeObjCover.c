#include "context.h"

typedef struct titleFadeObjCover_Struct {
    u8 pad[0x90];
    s8 unk90;
} titleFadeObjCover_Struct;

s32 titleDobjAddAlpha(s32, s8);

void titleFadeObjCover(titleFadeObjCover_Struct *arg0, s32 *arg1) {
    if (titleDobjAddAlpha(*arg1, arg0->unk90) != 0) {
        gTitleFadeState = 2;
        return;
    }
    gTitleFadeState = 1;
}
