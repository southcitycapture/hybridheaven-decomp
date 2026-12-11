#include "context.h"


struct obj064Actor30Effects_Vec {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct obj064Actor30Effects_Node {
    u8 pad[0x2C];
    struct obj064Actor30Effects_Vec *unk2C;
};

struct obj064Actor30Effects_Root {
    u8 pad[0x24];
    struct obj064Actor30Effects_Node *unk24;
};

extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
extern f32 D_8025A1FC;

extern s32 randInt(s32);
void obj064Actor30Effects(struct obj064Actor30Effects_Struct *arg0) {
    s32 temp_v0;
    s32 sp28;
    struct obj064Actor30Effects_Vec *temp_v1;

    if (!((s32) arg0->unk92 % 2)) {
        sp28 = randInt(0x8C);
        temp_v0 = randInt(0x8C);
        temp_v1 = ((struct obj064Actor30Effects_Root *) D_8025A2F4)->unk24->unk2C;
        fxPoolSpawn((f32) (((f64) (sp28 - 0x46) / 10.0) + (f64) temp_v1->unk4), temp_v1->unk8, (f32) (((f64) (temp_v0 - 0x46) / 10.0) + (f64) temp_v1->unkC), 0.0f, 0.200000003f, 0.0f, 3);
    }
}
