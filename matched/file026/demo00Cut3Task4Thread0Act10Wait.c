#include "common.h"
struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};
struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;
s32 demoTimeElapsed(u64 time);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);


extern f32 D_801FD3BC;

s32 demo00Cut3Task4Thread0Act10Wait(s32 arg0, s32 arg1)
{
    struct demo00Cut2Task4Thread0Act3Wait_Struct0 **p;

    if (demoTimeElapsed(0x017EFEDF) != 0) {
        p = &gDemoTask4Obj;
        (*p)->unk8->unk24->unk2C->unk4 = -2.0f;
        (*p)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*p)->unk8->unk24->unk2C->unkC = (-1.29999995f);
        (*p)->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(0, 0x01B80022, 0, 0x1100, 3.0f);
        return 0xB;
    }
    return 0xA;
}
