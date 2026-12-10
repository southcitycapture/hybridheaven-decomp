#include "common.h"

extern void *D_801DAB14;
extern s32 demoTimeElapsed(u64);
extern s32 func_801CC470(s32, s32, u16, u16, f32);
struct demo03Cut0Task4Thread0Act18Wait_Struct4 {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    s16 unk12;
};
struct demo03Cut0Task4Thread0Act18Wait_Struct3 {
    u8 pad[0x2C];
    struct demo03Cut0Task4Thread0Act18Wait_Struct4 *unk2C;
};
struct demo03Cut0Task4Thread0Act18Wait_Struct2 {
    u8 pad[0x24];
    struct demo03Cut0Task4Thread0Act18Wait_Struct3 *unk24;
};
struct demo03Cut0Task4Thread0Act18Wait_Struct1 {
    u8 pad[8];
    struct demo03Cut0Task4Thread0Act18Wait_Struct2 *unk8;
};
s32 demo03Cut0Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB40DC1) != 0) {
        ((struct demo03Cut0Task4Thread0Act18Wait_Struct1 *) D_801DAB14)->unk8->unk24->unk2C->unk4 = -3.0f;
        ((struct demo03Cut0Task4Thread0Act18Wait_Struct1 *) D_801DAB14)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo03Cut0Task4Thread0Act18Wait_Struct1 *) D_801DAB14)->unk8->unk24->unk2C->unkC = 5.69999981f;
        ((struct demo03Cut0Task4Thread0Act18Wait_Struct1 *) D_801DAB14)->unk8->unk24->unk2C->unk12 = 0;
        func_801CC470(0, 0x0348001E, 0, 0x100, 5.0f);
        return 0x13;
    }
    return 0x12;
}
