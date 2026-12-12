#include "context.h"

extern s32 func_80133A24(s32);
extern u16 func_80010550();
extern void gobjSetMidProc(void *, void *);
extern void obj035IntroCamMove();

void obj035WaitFlag48B(struct obj035EventToMotion12_Obj *arg0, s32 arg1) {
    struct obj035EventToMotion12_Child *child;

    child = arg0->unk5C;
    func_80010550(arg1, child, arg1);
    if (func_80133A24(0x48) != 0) {
        gobjSetMidProc(arg0, obj035IntroCamMove);
    }
}
