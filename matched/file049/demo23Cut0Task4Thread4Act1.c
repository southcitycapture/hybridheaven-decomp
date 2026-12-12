#include "context.h"

extern f32 D_801E7754;
extern f32 D_801E7758;

struct demo23Cut0Task4Thread4Act1_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo23Cut0Task4Thread4Act1_Mid {
    u8 pad0[0x2C];
    struct demo23Cut0Task4Thread4Act1_Struct *unk2C;
};

struct demo23Cut0Task4Thread4Act1_Node {
    u8 pad0[8];
    struct demo23Cut0Task4Thread4Act1_Node *next;
    u8 pad1[0x18];
    struct demo23Cut0Task4Thread4Act1_Mid *unk24;
};

s32 demo23Cut0Task4Thread4Act1(s32 arg0, s32 arg1) {
    struct demo23Cut0Task4Thread4Act1_Mid *temp_v0;

    temp_v0 = ((struct demo23Cut0Task4Thread4Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 2.0999999f;
        ((struct demo23Cut0Task4Thread4Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->unk24->unk2C->unk8 = 0.0f;
        ((struct demo23Cut0Task4Thread4Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->unk24->unk2C->unkC = 125.599998f;
        ((struct demo23Cut0Task4Thread4Act1_Node *)gDemoTask4Obj)->next->next->next->next->next->unk24->unk2C->unk12 = 0x12D8;
        demoMotionSet(4, 0x0320001A, 0, 0x1100, 10.0f);
        return 2;
    }
    return 1;
}
