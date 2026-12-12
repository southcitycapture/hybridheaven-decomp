#include "context.h"

extern f32 D_801E8908;
extern f32 D_801E890C;
extern struct demo15Cut0Task4Thread0Act11Wait_L1 *gDemoTask4Obj;

struct demo15Cut0Task4Thread0Act11Wait_Leaf {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};
struct demo15Cut0Task4Thread0Act11Wait_L3 {
    u8 pad[0x2C];
    struct demo15Cut0Task4Thread0Act11Wait_Leaf *unk2C;
};
struct demo15Cut0Task4Thread0Act11Wait_L2 {
    u8 pad[0x24];
    struct demo15Cut0Task4Thread0Act11Wait_L3 *unk24;
};
struct demo15Cut0Task4Thread0Act11Wait_L1 {
    u8 pad[8];
    struct demo15Cut0Task4Thread0Act11Wait_L2 *unk8;
};

s32 demo15Cut0Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE4E1C0) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = 457.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 707.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 544.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1B6E;
        return 0xC;
    }
    return 0xB;
}
