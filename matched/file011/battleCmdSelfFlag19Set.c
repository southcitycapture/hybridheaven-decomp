#include "context.h"

struct battleCmdSelfFlag19Set_StructNode {
    u8 pad0[0x30];
    u32 unk30;
};

struct battleCmdSelfFlag19Set_StructArg {
    u8 pad0[0x98];
    struct battleCmdSelfFlag19Set_StructNode *unk98;
};

s32 battleCmdSelfFlag19Set(struct battleCmdSelfFlag19Set_StructArg *arg0) {
    struct battleCmdSelfFlag19Set_StructNode *node;

    node = arg0->unk98;
    if (((u32) (node->unk30 << 0xB) >> 0x1E) != 0) {
        return 1;
    }
    return 0;
}
