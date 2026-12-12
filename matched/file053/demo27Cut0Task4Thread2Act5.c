#include "common.h"
struct demo27Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo27Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo27Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo27Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo27Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct1 *unk8;
};
extern struct demo27Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;
struct demo27Cut0Task4Thread2Act1_StructB {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[2];
    s16 s12;
};
struct demo27Cut0Task4Thread2Act1_StructA {
    u8 pad0[8];
    struct demo27Cut0Task4Thread2Act1_StructA *c8;
    u8 padC[0x18];
    struct demo27Cut0Task4Thread2Act1_StructA *c24;
    u8 pad28[4];
    struct demo27Cut0Task4Thread2Act1_StructB *c2C;
};
#define ROOT (*(struct demo27Cut0Task4Thread2Act1_StructA **)&gDemoTask4Obj)
#define CH (ROOT->c8->c8->c8->c24)
s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
void demoFrameTimerStop(s32 a0, s32 a1);
s32 demoFrameTimerGet(s32 a0, s32 a1);
extern void demo26Actor11ESetWhiteAlpha(s32 a0);
void demo27Task4ModelJitterX(void);


s32 demo27Cut0Task4Thread2Act5(s32 arg0, s32 arg1) {
    u32 t;
    f32 f;

    t = demoFrameTimerGet(4, 2);
    f = (f32)t / 180.0f;
    CH->c2C->f8 = -5.0f * f;
    demo26Actor11ESetWhiteAlpha((u32)(-127.0f * f + 127.0f) & 0xFF);
    if (demoFrameTimerElapsed(4, 2, 0xB4) != 0) {
        demoFrameTimerStop(4, 2);
        CH->c2C->f4 = 5120.0f;
        return 6;
    }
    demo27Task4ModelJitterX();
    return 5;
}
