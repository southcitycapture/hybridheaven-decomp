#include "common.h"

struct battleCmdPlaceArrowPair_StructPart {
    s16 unk0;
    s16 unk2;
    s16 unk4;
};

struct battleCmdPlaceArrowPair_StructNode {
    u8 pad0[0x30];
    struct battleCmdPlaceArrowPair_StructPart *unk30;
};

struct battleCmdPlaceArrowPair_StructArg {
    struct battleCmdPlaceArrowPair_StructNode *unk0;
    struct battleCmdPlaceArrowPair_StructNode *unk4;
};

void battleCmdPlaceArrowPair(struct battleCmdPlaceArrowPair_StructArg *arg0, s16 arg1, s16 arg2) {
    struct battleCmdPlaceArrowPair_StructPart *temp_v0;
    struct battleCmdPlaceArrowPair_StructPart *temp_v1;

    temp_v0 = arg0->unk0->unk30;
    temp_v0->unk0 = (arg1 - (temp_v0->unk4 / 2)) + 0xA0;
    temp_v1 = arg0->unk4->unk30;
    temp_v1->unk0 = (arg2 - (temp_v1->unk4 / 2)) + 0xA0;
}
