#include "common.h"

typedef struct demo17Cut0Task4Thread0Act6Wait_StructFl {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo17Cut0Task4Thread0Act6Wait_StructFl;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructLow {
    u8 pad0[0x2C];
    struct demo17Cut0Task4Thread0Act6Wait_StructFl *unk2C;
} demo17Cut0Task4Thread0Act6Wait_StructLow;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructMid {
    u8 pad0[0x24];
    struct demo17Cut0Task4Thread0Act6Wait_StructLow *unk24;
} demo17Cut0Task4Thread0Act6Wait_StructMid;
typedef struct demo17Cut0Task4Thread0Act6Wait_StructTop {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread0Act6Wait_StructMid *unk8;
} demo17Cut0Task4Thread0Act6Wait_StructTop;
extern struct demo17Cut0Task4Thread0Act6Wait_StructTop *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
struct demo17Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct demo17Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo17Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo17Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo17Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo17Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo17Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[0x8];
    struct demo17Cut0Task4Thread1Act1_Struct1 *unk8;
};
s32 demo17Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo17Cut0Task4Thread1Act1_Struct3 *temp_v0;

    temp_v0 = ((struct demo17Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -8.0f;
        ((struct demo17Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo17Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 151.600006f;
        ((struct demo17Cut0Task4Thread1Act1_Struct0 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0xC2D;
        demoMotionSet(1, 0x03480012, 0, 0x11, 1.0f);
        return 2;
    }
    return 1;
}
