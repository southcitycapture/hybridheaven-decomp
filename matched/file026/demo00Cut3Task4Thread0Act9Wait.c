#include "context.h"

extern f32 D_801FD3B4;
extern f32 D_801FD3B8;

struct demo00Cut3Task4Thread0Act9Wait_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

s32 demo00Cut3Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01607A5F) != 0) {
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) gDemoTask4Obj->unk8->unk24->unk2C)->unk4 = 2.9000001f;
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) gDemoTask4Obj->unk8->unk24->unk2C)->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) gDemoTask4Obj->unk8->unk24->unk2C)->unkC = 1.79999995f;
        ((struct demo00Cut3Task4Thread0Act9Wait_Struct *) gDemoTask4Obj->unk8->unk24->unk2C)->unk12 = 0x1800;
        demoMotionSet(0, 0x02A8000D, 0, 0, 3.0f);
        return 0xA;
    }
    return 9;
}
