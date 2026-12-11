#include "context.h"


extern void obj035BlendMotion12();
extern void gobjSetMidProc();

void func_80244F98(struct func_80244F98_Obj *arg0, void *arg1) {
    struct func_80244F98_Child *child;

    child = arg0->unk5C;
    child->unk78 = 1;
    arg0->unk2C = arg0->unk2C & ~0x80;
    gobjSetMidProc(arg0, &obj035BlendMotion12);
}
