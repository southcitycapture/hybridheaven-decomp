#include "context.h"

extern void gobjSetMidProc(s32, void *);
extern s32 titleFadeOutStart();
extern void titleSkipFadeOut();
extern void titleWaitPressStart();
extern s32 gTitleFadeObj;
extern void titleFadeObjCover();

extern void titleSkipSetup();

typedef struct titleSkipFadeOut_Struct {
    u8 pad[0x90];
    s8 unk90;
} titleSkipFadeOut_Struct;

void titleSkipFadeOut(s32 arg0, s32 arg1) {
    if (gTitleFadeObj == 0) {
        titleFadeOutStart(0x64);
    } else {
        ((titleSkipFadeOut_Struct *) gTitleFadeObj)->unk90 = 0x64;
        gobjSetMidProc(gTitleFadeObj, (void *) titleFadeObjCover);
    }
    gobjSetMidProc(arg0, (void *) titleSkipSetup);
}
