#include "context.h"


extern void obj035BlendMotion12();
extern void gobjSetMidProc();

void obj035EventToMotion12(struct obj035EventToMotion12_Obj *arg0, void *arg1) {
    struct obj035EventToMotion12_Child *child;

    child = arg0->unk5C;
    child->unk78 = 1;
    arg0->unk2C = arg0->unk2C & ~0x80;
    gobjSetMidProc(arg0, &obj035BlendMotion12);
}
