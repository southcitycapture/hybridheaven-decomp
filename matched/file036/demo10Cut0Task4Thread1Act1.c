#include "common.h"

struct demo10Cut0Task4Thread1Act1_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo10Cut0Task4Thread1Act1_Node2 {
    u8 pad0[0x2C];
    struct demo10Cut0Task4Thread1Act1_Inner *unk2C;
};
struct demo10Cut0Task4Thread1Act1_Node {
    u8 pad0[8];
    struct demo10Cut0Task4Thread1Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo10Cut0Task4Thread1Act1_Node2 *unk24;
};
struct demo10Cut0Task4Thread1Act1_Sub {
    struct demo10Cut0Task4Thread1Act1_Node *unk0;
};
extern struct demo10Cut0Task4Thread1Act1_Sub gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demo10Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo10Cut0Task4Thread1Act1_Node2 *temp_v0;

    temp_v0 = gDemoTask4Obj.unk0->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 46.0f;
        gDemoTask4Obj.unk0->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj.unk0->unk8->unk8->unk24->unk2C->unkC = 43.7000008f;
        gDemoTask4Obj.unk0->unk8->unk8->unk24->unk2C->unk12 = 0x5BE;
        demoMotionSet(1, 0x01B8003D, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
