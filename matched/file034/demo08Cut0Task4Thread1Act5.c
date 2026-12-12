#include "common.h"

struct demo08Cut0Task4Thread1Act5_StructA;
struct demo08Cut0Task4Thread1Act5_StructB;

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

extern s32 demoActor30IsBlending(void);
extern void demoSoundPlayAt(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5);
extern f32 D_801E967C;
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;

s32 demo08Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread1Act5_StructC *temp_v0;

    if (demoActor30IsBlending() != 0) {
        return 5;
    }
    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24->unk2C;
    demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x676, 1.2f, 1.0f);
    return 6;
}
