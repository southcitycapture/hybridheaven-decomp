#include "context.h"
extern u8 gDemoTask4Obj[];
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demoTimerStart(s32 arg0, s32 arg1);

struct demo11Cut0Task4Thread0Act2_Node {
    u8 pad0[0x8];
    struct demo11Cut0Task4Thread0Act2_Mid *unk8;
};

struct demo11Cut0Task4Thread0Act2_Mid {
    u8 pad0[0x24];
    struct demo11Cut0Task4Thread0Act2_Obj *unk24;
};

struct demo11Cut0Task4Thread0Act2_Obj {
    u8 pad0[0x2C];
    struct demo11Cut0Task4Thread0Act2_Data *unk2C;
};

struct demo11Cut0Task4Thread0Act2_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
};

s32 demo11Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo11Cut0Task4Thread0Act2_Obj *temp_v0;

    temp_v0 = (*(struct demo11Cut0Task4Thread0Act2_Node **)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 9.0f;
        (*(struct demo11Cut0Task4Thread0Act2_Node **)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo11Cut0Task4Thread0Act2_Node **)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -60.0f;
        (*(struct demo11Cut0Task4Thread0Act2_Node **)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x01680040, 0, 0x1100, 1.0f);
        demoTimerStart(4, 0);
        return 3;
    }
    return 2;
}
