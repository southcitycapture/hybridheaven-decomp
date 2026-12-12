#include "context.h"
extern void demoActor30TalkAnim(s32 arg0);

extern f32 D_801FBFE0;

struct demo00Cut1Task4Thread2Act1Wait_StructLeaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut1Task4Thread2Act1Wait_StructNode {
    u8 pad0[8];
    struct demo00Cut1Task4Thread2Act1Wait_StructNode *unk8;
    u8 padC[0x18];
    struct demo00Cut1Task4Thread2Act1Wait_StructNode *unk24;
    u8 pad28[4];
    struct demo00Cut1Task4Thread2Act1Wait_StructLeaf *unk2C;
};
#define ROOT51 (*(struct demo00Cut1Task4Thread2Act1Wait_StructNode **)&gDemoTask4Obj)
#define NODE51 (ROOT51->unk8->unk8->unk8->unk24)

extern const f32 D_801FBFE0__load_demo00Cut1Task4Thread2Act1Wait;
s32 demo00Cut1Task4Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (NODE51 != NULL) {
        demoActor30TalkAnim(0);
        if (demoTimeElapsed(0x0294B4A0) != 0) {
            NODE51->unk2C->unk4 = 45.0f;
            NODE51->unk2C->unk8 = 0.0f;
            NODE51->unk2C->unkC = 4.0f;
            NODE51->unk2C->unk12 = 0x800;
            demoMotionSet(2, 0x01B80003, 0, 0x1001, 1.0f);
            return 2;
        }
        NODE51->unk2C->unk4 = 4.87f;
        NODE51->unk2C->unk8 = 0.0f;
        NODE51->unk2C->unkC = 77.0f;
        NODE51->unk2C->unk12 = 0;
        demoMotionSet(2, 0x01B80013, 0, 0x1001, 1.0f);
    }
    return 1;
}
