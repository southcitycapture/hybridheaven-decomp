#include "common.h"

extern u8 gDemoTask4Obj[];
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
struct demo18Cut0Task4Thread0Act40Wait_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo18Cut0Task4Thread0Act40Wait_StructD {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread0Act40Wait_StructE *unk2C;
};
struct demo18Cut0Task4Thread0Act40Wait_StructB {
    u8 pad0[0x24];
    struct demo18Cut0Task4Thread0Act40Wait_StructD *unk24;
};
struct demo18Cut0Task4Thread0Act40Wait_StructA {
    u8 pad0[8];
    struct demo18Cut0Task4Thread0Act40Wait_StructB *unk8;
};
s32 demo18Cut0Task4Thread0Act40Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x20CE70) != 0) {
        (*(struct demo18Cut0Task4Thread0Act40Wait_StructA **) gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = 114.300003f;
        (*(struct demo18Cut0Task4Thread0Act40Wait_StructA **) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo18Cut0Task4Thread0Act40Wait_StructA **) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = (-72.4000015f);
        (*(struct demo18Cut0Task4Thread0Act40Wait_StructA **) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionBlend(0, 0x01B8003B, 0, 0, 3.0f);
        return 0x29;
    }
    return 0x28;
}
