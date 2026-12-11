#include "context.h"

struct func_801CBE04_Inner {
    u8 pad[0xC];
    u16 unkC;
};

struct func_801CBE04_Outer {
    u8 pad[0x5C];
    struct func_801CBE04_Inner *unk5C;
};

struct func_801CBE04_Sub {
    u8 pad[0x34];
    void *unk34;
};

struct func_801CBE04_Node {
    u8 pad[0x2C];
    struct func_801CBE04_Sub *unk2C;
};

extern s32 camera_create(u16);
extern void objSetDobjCameraBits(void *, void **, s32);
extern s32 gobjClearDobjLights(void *);
extern void fxLightReset(void);
extern u8 D_8017B768[];
extern u8 D_801E0CB8[];

void func_801CBE04(struct func_801CBE04_Outer *arg0, void **arg1) {
    struct func_801CBE04_Inner *sp1C;

    sp1C = arg0->unk5C;
    camera_create(0x40);
    objSetDobjCameraBits(arg0, arg1, 0x40);
    gobjClearDobjLights(arg0);
    fxLightReset();
    ((struct func_801CBE04_Node *)*arg1)->unk2C->unk34 = D_801E0CB8;
    ((struct func_801CBE04_Node *)arg1[sp1C->unkC - 1])->unk2C->unk34 = D_8017B768;
}
