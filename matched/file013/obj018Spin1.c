#include "context.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj018Count2();

struct obj018Spin1_Sub {
    u8 pad0[0x12];
    s16 unk12;
};

struct obj018Spin1_Node {
    u8 pad0[0x30];
    struct obj018Spin1_Sub *unk30;
};

struct obj018Spin1_Pair {
    struct obj018Spin1_Node *unk0;
    struct obj018Spin1_Node *unk4;
};

struct obj018Spin1_Obj {
    u8 pad0[0x94];
    s16 unk94;
};

void obj018Spin1(struct obj018Spin1_Obj *arg0, struct obj018Spin1_Pair *arg1) {
    struct obj018Spin1_Sub *temp_v0;
    struct obj018Spin1_Sub *temp_v1;
    s16 temp_a2;

    temp_v0 = arg1->unk0->unk30;
    temp_v0->unk12 = temp_v0->unk12 + 0x7F;
    temp_v1 = arg1->unk4->unk30;
    temp_v1->unk12 = temp_v1->unk12 + 0x7F;
    temp_a2 = arg0->unk94;
    arg0->unk94 = temp_a2 - 1;
    if (temp_a2 == 0) {
        arg0->unk94 = 7;
        gobjSetMidProc(arg0, obj018Count2);
    }
}
