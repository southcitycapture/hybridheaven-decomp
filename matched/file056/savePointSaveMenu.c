#include "common.h"

extern s32 pakSaveMenuUpdate(void);
extern void pakScreenClear(void);
extern void gobjSetMidProc(void *obj, void *fn);
extern void savePointCamLine212();

void savePointSaveMenu(s32 arg0, s32 arg1) {
    if (pakSaveMenuUpdate() != 0) {
        pakScreenClear();
        gobjSetMidProc(arg0, savePointCamLine212);
    }
}
