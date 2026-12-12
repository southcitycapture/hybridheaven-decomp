#include "context.h"

extern void demoActor2DTalkAnim(s32 arg0);
extern f32 D_801FBFDC;

struct demo00Cut1Task4Thread1Act1Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut1Task4Thread1Act1Wait_Node {
    u8 pad0[8];
    struct demo00Cut1Task4Thread1Act1Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut1Task4Thread1Act1Wait_Node *unk24;
    u8 pad2[4];
    struct demo00Cut1Task4Thread1Act1Wait_Struct3 *unk2C;
};

extern const f32 D_801FBFDC__load_demo00Cut1Task4Thread1Act1Wait;
s32 demo00Cut1Task4Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (((struct demo00Cut1Task4Thread1Act1Wait_Node *) gDemoTask4Obj)->unk8->unk24 != 0) {
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = 0.0f;
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 79.94f;
        ((struct demo00Cut1Task4Thread1Act1Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0;
        if (demoTimeElapsed(0x01399170) != 0) {
            demoActor2DTalkAnim(1);
            demoMotionSet(1, 0x01B80016, 0, 0, 1.0f);
            return 2;
        }
    }
    return 1;
}
