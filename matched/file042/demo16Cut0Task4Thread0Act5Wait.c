#include "context.h"
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

typedef struct demo16Cut0Task4Thread0Act5Wait_StructFl {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo16Cut0Task4Thread0Act5Wait_StructFl;

typedef struct demo16Cut0Task4Thread0Act5Wait_StructLow {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act5Wait_StructFl *unk2C;
} demo16Cut0Task4Thread0Act5Wait_StructLow;

typedef struct demo16Cut0Task4Thread0Act5Wait_StructMid {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act5Wait_StructLow *unk24;
} demo16Cut0Task4Thread0Act5Wait_StructMid;

typedef struct demo16Cut0Task4Thread0Act5Wait_StructTop {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act5Wait_StructMid *unk8;
} demo16Cut0Task4Thread0Act5Wait_StructTop;

s32 demo16Cut0Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x30D400) != 0) {
        ((demo16Cut0Task4Thread0Act5Wait_StructTop *)gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = -2.0f;
        ((demo16Cut0Task4Thread0Act5Wait_StructTop *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo16Cut0Task4Thread0Act5Wait_StructTop *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 205.0f;
        ((demo16Cut0Task4Thread0Act5Wait_StructTop *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1AD8;
        demoMotionBlend(0, 0x03480066, 0, 0, 5.0f);
        return 6;
    }
    return 5;
}
