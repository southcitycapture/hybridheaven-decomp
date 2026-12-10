#include "context.h"
extern s32 contPakInitAll(void);
void bootCheckPakMenuButton(s32 arg0, s32 arg1);

void bootPakInit(s32 arg0, s32 arg1) {
    gBootStartFrames = 0;
    contPakInitAll();
    gobjSetMidProc(arg0, bootCheckPakMenuButton);
}
