#include "common.h"
struct demo08Cut0Task4Thread1Act5_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo08Cut0Task4Thread1Act5_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act5_StructC *unk2C;
};
struct demo08Cut0Task4Thread1Act5_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act5_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act5_StructB *unk24;
};
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern u32 demoFrameTimerGet(s32, s32);
s32 demoActor57AMotionDone(void);


typedef struct demo08Cut0Task4Thread2Act16_Struct {
    u8 pad0[4];
    f32 unk4;
    struct demo08Cut0Task4Thread2Act16_Struct *unk8;
    f32 unkC;
    u8 pad10[0x14];
    struct demo08Cut0Task4Thread2Act16_Struct *unk24;
    u8 pad28[4];
    struct demo08Cut0Task4Thread2Act16_Struct *unk2C;
} demo08Cut0Task4Thread2Act16_Struct;
s32 demo08Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    f32 t;

    if (demoFrameTimerElapsed(4, 2, 0x37) != 0 && demoActor57AMotionDone() != 0) {
        demoFrameTimerStop(4, 2);
        return 0x11;
    }
    t = (f32)demoFrameTimerGet(4, 2) / 55.0f;
    ((demo08Cut0Task4Thread2Act16_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk4 = (-3.6000023f) * t + (-48.6f);
    ((demo08Cut0Task4Thread2Act16_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 3.5f * t + (292.2f);
    return 0x10;
}
