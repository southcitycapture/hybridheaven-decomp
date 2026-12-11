#include "context.h"

extern void demoSoundPlayAt(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5);
extern s32 demoActor29IsMotion(s32 arg0, s32 arg1);
extern f32 D_801E9664;

struct demo08Cut0Task4Thread0Act37_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo08Cut0Task4Thread0Act37_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread0Act37_StructC *unk2C;
};
struct demo08Cut0Task4Thread0Act37_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act37_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act37_StructB *unk24;
};

s32 demo08Cut0Task4Thread0Act37(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread0Act37_StructC *temp_v0;

    if (demoActor29MotionDone() != 0) {
        return 0x26;
    }
    if ((demoActor29IsMotion(0x01900027, 4) != 0) || (demoActor29IsMotion(0x01900027, 9) != 0)) {
        temp_v0 = (*(struct demo08Cut0Task4Thread0Act37_StructA **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x680, 1.2f, 1.0f);
    }
    return 0x25;
}
