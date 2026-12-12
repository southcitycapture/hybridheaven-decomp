#include "common.h"
struct demo08Cut0Task4Thread1Act5_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo08Cut0Task4Thread1Act5_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act5_StructC *unk2C;
};
struct demo08Cut0Task4Thread1Act5_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act5_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act5_StructB *unk24;
};
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern u32 demoFrameTimerGet(s32, s32);
s32 demoActor57AMotionDone(void);
typedef struct demo08Cut0Task4Thread2Act18_StructLeaf {
    u8 pad[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} demo08Cut0Task4Thread2Act18_StructLeaf;

typedef struct demo08Cut0Task4Thread2Act18_StructB {
    u8 pad[0x2C];
    demo08Cut0Task4Thread2Act18_StructLeaf *unk2C;
} demo08Cut0Task4Thread2Act18_StructB;

typedef struct demo08Cut0Task4Thread2Act18_StructA {
    u8 pad[8];
    struct demo08Cut0Task4Thread2Act18_StructA *unk8;
    u8 padC[0x18];
    demo08Cut0Task4Thread2Act18_StructB *unk24;
} demo08Cut0Task4Thread2Act18_StructA;

s32 demo08Cut0Task4Thread2Act18(s32 arg0, s32 arg1) {
    f32 temp_fv0;
    demo08Cut0Task4Thread2Act18_StructA **root;

    if ((demoFrameTimerElapsed(4, 2, 0x37) != 0) && (demoActor57AMotionDone() != 0)) {
        demoFrameTimerStop(4, 2);
        return 0x13;
    }
    temp_fv0 = (f32) demoFrameTimerGet(4, 2) / 55.0f;
    root = (demo08Cut0Task4Thread2Act18_StructA **)&gDemoTask4Obj;
    (*root)->unk8->unk8->unk8->unk24->unk2C->unk4 = (f32)((-1.8999977f) * temp_fv0 + (-52.2f));
    (*root)->unk8->unk8->unk8->unk24->unk2C->unkC = (f32)(1.5f * temp_fv0 + (295.7f));
    return 0x12;
}
