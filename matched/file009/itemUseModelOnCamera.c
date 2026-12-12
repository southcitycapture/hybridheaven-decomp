#include "context.h"

struct itemUseModelOnCamera_Inner {
    u8 pad[0xC];
    u16 unkC;
};

struct itemUseModelOnCamera_Outer {
    u8 pad[0x5C];
    struct itemUseModelOnCamera_Inner *unk5C;
};

struct itemUseModelOnCamera_Sub {
    u8 pad[0x34];
    void *unk34;
};

struct itemUseModelOnCamera_Node {
    u8 pad[0x2C];
    struct itemUseModelOnCamera_Sub *unk2C;
};

extern s32 camera_create(u16);
extern void objSetDobjCameraBits(void *, void **, s32);
extern s32 gobjClearDobjLights(void *);
extern void fxLightReset(void);
extern u8 gRoomLightsDl[];
extern u8 gItemUseLightDL[];

void itemUseModelOnCamera(struct itemUseModelOnCamera_Outer *arg0, void **arg1) {
    struct itemUseModelOnCamera_Inner *sp1C;

    sp1C = arg0->unk5C;
    camera_create(0x40);
    objSetDobjCameraBits(arg0, arg1, 0x40);
    gobjClearDobjLights(arg0);
    fxLightReset();
    ((struct itemUseModelOnCamera_Node *)*arg1)->unk2C->unk34 = gItemUseLightDL;
    ((struct itemUseModelOnCamera_Node *)arg1[sp1C->unkC - 1])->unk2C->unk34 = gRoomLightsDl;
}
