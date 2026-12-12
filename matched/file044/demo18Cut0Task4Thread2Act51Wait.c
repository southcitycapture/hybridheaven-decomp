#include "common.h"

extern u8 gDemoTask4Obj[];
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
typedef struct demo18Cut0Task4Thread2Act51Wait_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo18Cut0Task4Thread2Act51Wait_Data;
typedef struct demo18Cut0Task4Thread2Act51Wait_Node {
    u8 pad0[8];
    struct demo18Cut0Task4Thread2Act51Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo18Cut0Task4Thread2Act51Wait_Node *unk24;
    u8 pad2[4];
    demo18Cut0Task4Thread2Act51Wait_Data *unk2C;
} demo18Cut0Task4Thread2Act51Wait_Node;
s32 demo18Cut0Task4Thread2Act51Wait(s32 arg0, s32 arg1) {
    demo18Cut0Task4Thread2Act51Wait_Node **pp;

    if (demoTimeElapsed(0x20CE70) != 0) {
        pp = (demo18Cut0Task4Thread2Act51Wait_Node **)gDemoTask4Obj;
        (*pp)->unk8->unk8->unk8->unk24->unk2C->unk4 = 91.8000031f;
        (*pp)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk8->unk24->unk2C->unkC = 7.5f;
        (*pp)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1456;
        demoMotionSet(2, 0x03200066, 0, 0x100, 6.0f);
        return 0x34;
    }
    return 0x33;
}
