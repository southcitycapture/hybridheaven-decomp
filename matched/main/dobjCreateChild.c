#include "context.h"

typedef struct dobjCreateChild_Node {
    void *unk0;
    s32 unk4;
    s32 unk8;
    void *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} dobjCreateChild_Node;

typedef struct dobjCreateChild_Pool {
    u8 pad[0xB0];
    dobjCreateChild_Node *unkB0;
} dobjCreateChild_Pool;

typedef struct dobjCreateChild_Arg1 {
    u8 pad[8];
    dobjCreateChild_Node *unk8;
} dobjCreateChild_Arg1;

typedef struct dobjCreateChild_Arg2 {
    u8 pad4[4];
    s32 unk4;
    u8 pad8[2];
    u16 unkA;
} dobjCreateChild_Arg2;

dobjCreateChild_Node *dobjCreateChild(s32 arg0, dobjCreateChild_Arg1 *arg1, dobjCreateChild_Arg2 *arg2) {
    dobjCreateChild_Node *var_s0;
    dobjCreateChild_Node *temp_v0;

    if (arg1->unk8 != NULL) {
        var_s0 = (dobjCreateChild_Node *) dobjAlloc(arg1->unk8, arg2->unk4);
    } else {
        temp_v0 = ((dobjCreateChild_Pool *) &D_800892B0)->unkB0;
        if (temp_v0 != NULL) {
            var_s0 = temp_v0;
            ((dobjCreateChild_Pool *) &D_800892B0)->unkB0 = temp_v0->unk0;
            arg1->unk8 = temp_v0;
            temp_v0->unk0 = NULL;
            temp_v0->unk4 = 0;
            temp_v0->unk8 = 0;
            temp_v0->unkC = arg1;
            temp_v0->unk18 = arg0;
        } else {
            var_s0 = NULL;
        }
    }
    if (var_s0 != NULL) {
        if (dobjAllocData(var_s0, arg2->unkA) == 0) {
            return NULL;
        }
        gobjAttachDobj(arg0, var_s0);
        if (dobjInit(var_s0, arg2) != 0) {
            dobjDestroy(var_s0);
            return NULL;
        }
    }
    return var_s0;
}
