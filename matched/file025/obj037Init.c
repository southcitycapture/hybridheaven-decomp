#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern s32 func_801BF6C4(s32);
extern s32 func_801CCF48();
extern s32 D_801E0C38;
extern void obj037Main();

void obj037Init(s32 arg0) {
    D_801E0C38 = 0;
    func_801CCF48();
    func_801BF6C4(1);
    gobjSetMidProc(arg0, obj037Main);
}
