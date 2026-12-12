#include "context.h"

extern f32 D_801FD3F0;

struct demo00Cut3Task4Thread1Act2Wait_Tgt {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread1Act2Wait_S3 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act2Wait_Tgt *unk2C;
};

struct demo00Cut3Task4Thread1Act2Wait_S2 {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act2Wait_S3 *unk24;
};

struct demo00Cut3Task4Thread1Act2Wait_S1 {
    u8 pad0[0x8];
    void *unk8;
};

s32 demo00Cut3Task4Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01607A5F) != 0) {
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)gDemoTask4Obj->unk8)->unk8)->unk24->unk2C->unk4 = 16.5f;
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)gDemoTask4Obj->unk8)->unk8)->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)gDemoTask4Obj->unk8)->unk8)->unk24->unk2C->unkC = 1.79999995f;
        ((struct demo00Cut3Task4Thread1Act2Wait_S2 *)((struct demo00Cut3Task4Thread1Act2Wait_S1 *)gDemoTask4Obj->unk8)->unk8)->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x02A8000C, 0, 0, 3.0f);
        return 3;
    }
    return 2;
}
