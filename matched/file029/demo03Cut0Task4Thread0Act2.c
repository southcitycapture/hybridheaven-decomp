#include "common.h"

extern void *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
struct demo03Cut0Task4Thread0Act2_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo03Cut0Task4Thread0Act2_Struct {
    u8 pad0[8];
    struct demo03Cut0Task4Thread0Act2_Struct *unk8;
    u8 pad1[0x18];
    struct demo03Cut0Task4Thread0Act2_Struct *unk24;
    u8 pad2[4];
    struct demo03Cut0Task4Thread0Act2_Struct2 *unk2C;
};
s32 demo03Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo03Cut0Task4Thread0Act2_Struct *temp_v0;

    temp_v0 = ((struct demo03Cut0Task4Thread0Act2_Struct *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-55.5999985f);
        ((struct demo03Cut0Task4Thread0Act2_Struct *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 54.0f;
        ((struct demo03Cut0Task4Thread0Act2_Struct *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct demo03Cut0Task4Thread0Act2_Struct *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(0, 0x0348007A, 0, 0, 1.0f);
        return 3;
    }
    return 2;
}
