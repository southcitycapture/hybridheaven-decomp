#include "context.h"
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

struct demo08Cut0Task4Thread1Act3Wait_StructC {
    u8 pad0[0x12];
    u16 unk12;
};

struct demo08Cut0Task4Thread1Act3Wait_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act3Wait_StructC *unk2C;
};

struct demo08Cut0Task4Thread1Act3Wait_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act3Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act3Wait_StructB *unk24;
};

s32 demo08Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        ((struct demo08Cut0Task4Thread1Act3Wait_StructA *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1CF8;
        demoMotionSet(1, 0x01B8001B, 0, 0x100, 1.0f);
        return 4;
    }
    return 3;
}
