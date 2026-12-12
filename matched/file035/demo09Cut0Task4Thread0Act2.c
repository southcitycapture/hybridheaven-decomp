#include "context.h"

extern void demoActor29SetTalkAlt(s32);
extern void demoActor29TalkAnim(s32 arg0);
extern struct demo09Cut0Task4Thread1Act1_Struct1 *gDemoTask4Obj;

typedef struct demo09Cut0Task4Thread0Act2_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo09Cut0Task4Thread0Act2_StructD;

typedef struct demo09Cut0Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    demo09Cut0Task4Thread0Act2_StructD *unk2C;
} demo09Cut0Task4Thread0Act2_StructC;

typedef struct demo09Cut0Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    demo09Cut0Task4Thread0Act2_StructC *unk24;
} demo09Cut0Task4Thread0Act2_StructB;

typedef struct demo09Cut0Task4Thread0Act2_StructA {
    u8 pad0[8];
    demo09Cut0Task4Thread0Act2_StructB *unk8;
} demo09Cut0Task4Thread0Act2_StructA;

extern f32 D_801E8D30;
extern f32 D_801E8D34;

s32 demo09Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo09Cut0Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = ((demo09Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((demo09Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = (-4.099999904632568f);
        ((demo09Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = (-7.699999809265137f);
        ((demo09Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x03480054, 0, 1, 1.0f);
        demoActor29SetTalkAlt(1);
        demoActor29TalkAnim(1);
        return 3;
    }
    return 2;
}
