#include "context.h"
extern u8 *gDemoTask4Obj;
extern s32 D_801E7144;
extern void demoFrameTimerStart(s32, s32);
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

typedef struct demo23Cut0Task4Thread0Act2_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo23Cut0Task4Thread0Act2_Struct4;

typedef struct demo23Cut0Task4Thread0Act2_Struct3 {
    u8 pad0[0x2C];
    demo23Cut0Task4Thread0Act2_Struct4 *unk2C;
} demo23Cut0Task4Thread0Act2_Struct3;

typedef struct demo23Cut0Task4Thread0Act2_Struct2 {
    u8 pad0[0x24];
    demo23Cut0Task4Thread0Act2_Struct3 *unk24;
} demo23Cut0Task4Thread0Act2_Struct2;

typedef struct demo23Cut0Task4Thread0Act2_Struct1 {
    u8 pad0[0x8];
    demo23Cut0Task4Thread0Act2_Struct2 *unk8;
} demo23Cut0Task4Thread0Act2_Struct1;

extern f32 D_801E76E0;

s32 demo23Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo23Cut0Task4Thread0Act2_Struct3 *temp_v0;

    temp_v0 = ((demo23Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.200000003f;
        ((demo23Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo23Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 50.0f;
        ((demo23Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x01B8001B, 0, 0x1100, 1.0f);
        demoFrameTimerStart(4, 0);
        D_801E7144 = 0;
        return 3;
    }
    return 2;
}
