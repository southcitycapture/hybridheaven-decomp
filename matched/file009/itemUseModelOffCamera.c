#include "context.h"

extern s32 camera_delete(u16);

struct itemUseModelOffCamera_Sub {
    u8 pad[0x34];
    s32 unk34;
};

struct itemUseModelOffCamera_Node {
    u8 pad[0x2C];
    struct itemUseModelOffCamera_Sub *unk2C;
};

struct itemUseModelOffCamera_Mid {
    u8 pad[0xC];
    u16 unkC;
};

struct itemUseModelOffCamera_Top {
    u8 pad[0x24];
    struct itemUseModelOffCamera_Node *unk24;
    u8 pad2[0x4];
    s32 unk2C;
    u8 pad30[0x2C];
    struct itemUseModelOffCamera_Mid *unk5C;
};

extern void objSetDobjCameraBits(void *, void **, s32);
void itemUseModelOffCamera(struct itemUseModelOffCamera_Top *arg0, struct itemUseModelOffCamera_Node **arg1) {
    struct itemUseModelOffCamera_Mid *sp1C;

    sp1C = arg0->unk5C;
    objSetDobjCameraBits(arg0, arg1, 0x1000);
    camera_delete(0x40);
    arg0->unk24->unk2C->unk34 = 0;
    arg1[sp1C->unkC - 1]->unk2C->unk34 = 0;
}
