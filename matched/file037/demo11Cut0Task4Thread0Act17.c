#include "context.h"

struct demo11Cut0Task4Thread0Act17_Struct_Node {
    u8 pad0[0x8];
    struct demo11Cut0Task4Thread0Act17_Struct_Mid *unk8;
};
struct demo11Cut0Task4Thread0Act17_Struct_Mid {
    u8 pad0[0x24];
    struct demo11Cut0Task4Thread0Act17_Struct_Obj *unk24;
};
struct demo11Cut0Task4Thread0Act17_Struct_Obj {
    u8 pad0[0x2C];
    struct demo11Cut0Task4Thread0Act17_Struct_Data *unk2C;
};
struct demo11Cut0Task4Thread0Act17_Struct_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
};

extern f32 D_801E6A60;

s32 demo11Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0xC) {
        D_801E6A58 = 0;
        D_801E6A60 = (*(struct demo11Cut0Task4Thread0Act17_Struct_Node **)gDemoTask4Obj)->unk8->unk24->unk2C->unk8;
        demoTimerStart(4, 0);
        return 0x12;
    }
    if (D_801E6A5C == 0x12) {
        demoSoundPlay(0x677);
    }
    D_801E6A5C = D_801E6A5C + 1;
    return 0x11;
}
