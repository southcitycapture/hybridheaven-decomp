#include "context.h"
extern struct demo12Cut0Task4Thread1Act1_A *gDemoTask4Obj;
extern s32 D_801E6B48;
extern s32 demoMotionSet(s32, s32, s32, s32, f32);
extern void demoSoundPlay(s32);

extern s32 demoActor29MotionDone(void);
extern s32 D_801E6B4C;

struct demo12Cut0Task4Thread0Act7_W {
    u8 pad0[0x12];
    s16 unk12;
};
struct demo12Cut0Task4Thread0Act7_Z {
    u8 pad0[0x2C];
    struct demo12Cut0Task4Thread0Act7_W *unk2C;
};
struct demo12Cut0Task4Thread0Act7_Y {
    u8 pad0[0x24];
    struct demo12Cut0Task4Thread0Act7_Z *unk24;
};
struct demo12Cut0Task4Thread0Act7_X {
    u8 pad0[8];
    struct demo12Cut0Task4Thread0Act7_Y *unk8;
};

s32 demo12Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (D_801E6B48 == 0) {
        if (demoActor29MotionDone() != 0) {
            ((struct demo12Cut0Task4Thread0Act7_X *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0xC12;
            demoMotionSet(0, 0x0348005E, 0, 0x100, 6.0f);
            return 8;
        }
        if (D_801E6B4C == 0x12) {
            demoSoundPlay(0x677);
        }
        D_801E6B4C = D_801E6B4C + 1;
    }
    return 7;
}
