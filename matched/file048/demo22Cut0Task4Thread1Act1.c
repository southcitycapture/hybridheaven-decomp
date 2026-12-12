#include "context.h"

struct demo22Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo22Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo22Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo22Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo22Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo22Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo22Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo22Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo22Cut0Task4Thread1Act1_Struct1 *unk8;
};

extern struct demo22Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;
extern f32 D_801EA5B8;
extern f32 D_801EA5BC;

s32 demo22Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo22Cut0Task4Thread1Act1_Struct3 *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-5.4000001f);
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = 125.900002f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(1, 0x0320001B, 0, 0x1100, 6.0f);
        return 2;
    }
    return 1;
}
