/* starting point: func_801E244C (file031), whose assembly is 98% the same as this function's */
#include "context.h"
extern u8 gDemoTask4Obj[];

struct demo06Cut0Task4Thread2Act1_Struct1 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo06Cut0Task4Thread2Act1_Struct2 {
    u8 pad0[0x2C];
    struct demo06Cut0Task4Thread2Act1_Struct1 *unk2C;
};

struct demo06Cut0Task4Thread2Act1_Struct0 {
    u8 pad0[8];
    struct demo06Cut0Task4Thread2Act1_Struct0 *unk8;
    u8 pad1[0x18];
    struct demo06Cut0Task4Thread2Act1_Struct2 *unk24;
};

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo06Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread2Act1_Struct2 *temp_v0;
    struct demo06Cut0Task4Thread2Act1_Struct0 **ptr;

    ptr = (struct demo06Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
    temp_v0 = (*ptr)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -8.0f;
        ptr = (struct demo06Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
        (*ptr)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ptr = (struct demo06Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
        (*ptr)->unk8->unk8->unk8->unk24->unk2C->unkC = -42.0f;
        ptr = (struct demo06Cut0Task4Thread2Act1_Struct0 **)&gDemoTask4Obj;
        (*ptr)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x199;
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
