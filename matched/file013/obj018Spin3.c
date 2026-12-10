#include "context.h"

extern void obj018Count4();

struct obj018Spin3_Sub {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    u8 pad1[0x49 - 0x14];
    u8 unk49;
};

struct obj018Spin3_Node {
    u8 pad0[0x30];
    struct obj018Spin3_Sub *unk30;
};

struct obj018Spin3_Pair {
    struct obj018Spin3_Node *unk0;
    struct obj018Spin3_Node *unk4;
};

struct obj018Spin3_Obj {
    u8 pad0[0x94];
    s16 unk94;
};

void obj018Spin3(struct obj018Spin3_Obj *arg0, struct obj018Spin3_Pair *arg1) {
    struct obj018Spin3_Sub *temp_v0;
    struct obj018Spin3_Sub *temp_v1;
    s16 temp_a2;

    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk49 = temp_v0->unk49 - 0xE;
    temp_v1 = arg1->unk0->unk30;
    temp_v1->unk10 = temp_v1->unk10 + 0x1FF;
    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk10 = temp_v0->unk10 + 0x1FF;
    temp_v1 = arg1->unk0->unk30;
    temp_v1->unk12 = temp_v1->unk12 + 0x1FF;
    temp_v0 = arg1->unk4->unk30;
    temp_v0->unk12 = temp_v0->unk12 + 0x1FF;
    temp_a2 = arg0->unk94;
    arg0->unk94 = temp_a2 - 1;
    if (temp_a2 == 0) {
        arg0->unk94 = 0x1F;
        gobjSetMidProc(arg0, obj018Count4);
    }
}
