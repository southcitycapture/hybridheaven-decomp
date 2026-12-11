#include "context.h"


extern savePointSaveMenuInit_Struct D_801BBBF0;
extern u16 D_803787A4[];
extern u8 D_803887E4[];
extern void savePointSaveMenu();
extern void pakSaveMenuInit();

void savePointSaveMenuInit(s32 arg0, s32 arg1) {
    if (D_803887E4[0] == 0) {
        pakSaveMenuInit();
        D_801BBBF0.unk6 = D_803787A4[D_801BBBF0.unk8];
        gobjSetMidProc((void *) arg0, (void *) savePointSaveMenu);
    }
}
