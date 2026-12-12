#include "common.h"
extern void *gobjCreateChild(void *, void *);


struct fxDustBurstSpawn_StructNode {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct fxDustBurstSpawn_StructMid {
    u8 pad[0x2C];
    struct fxDustBurstSpawn_StructNode *unk2C;
};

struct fxDustBurstSpawn_StructObj {
    u8 pad[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
};

extern u8 D_801E0D10[];

void fxDustBurstSpawn(void *arg0, struct fxDustBurstSpawn_StructMid **arg1) {
    u8 *resource;
    void *owner;
    struct fxDustBurstSpawn_StructNode *sp1C;
    struct fxDustBurstSpawn_StructObj *temp_v0;

    sp1C = (*arg1)->unk2C;
    resource = D_801E0D10;
    owner = arg0;
    temp_v0 = gobjCreateChild(owner, resource);
    if (temp_v0 != NULL) {
        temp_v0->unk6C = sp1C->unk4;
        temp_v0->unk70 = sp1C->unk8;
        temp_v0->unk74 = sp1C->unkC;
        temp_v0->unk78 = 1;
        temp_v0->unk7A = 0;
        temp_v0->unk7B = 0;
    }
}
