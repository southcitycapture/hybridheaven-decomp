#include "context.h"

extern void gobjDestroy();




void obj101ChildDrift(struct obj101ChildDrift_Struct_Arg0 *arg0, struct obj101ChildDrift_Struct_Node **arg1) {
    (*arg1)->unk30->unk4 = (*arg1)->unk30->unk4 + arg0->unk40;
    (*arg1)->unk30->unk8 = (*arg1)->unk30->unk8 + arg0->unk44;
    (*arg1)->unk30->unkC = (*arg1)->unk30->unkC + arg0->unk48;
    (*arg1)->unk30->unk4B--;
    if ((s32) (*arg1)->unk30->unk4B <= 0) {
        gobjDestroy();
    }
}
