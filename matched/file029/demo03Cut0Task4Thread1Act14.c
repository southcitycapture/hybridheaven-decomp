#include "common.h"

extern void *gDemoTask4Obj;
typedef struct demo03Cut0Task4Thread1Act14_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo03Cut0Task4Thread1Act14_Struct;
#define CH ((demo03Cut0Task4Thread1Act14_Struct *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)((s32)gDemoTask4Obj + 8) + 8) + 0x24) + 0x2C)))
extern s32 demoTimerElapsed(s32, s32, f32);
void demoTimerStop(s32, s32);
extern s32 demo02Actor11BIsAtMotionFrame(s32, s32);
void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
s32 demo03Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    demo03Cut0Task4Thread1Act14_Struct *p;
    if (demoTimerElapsed(4, 1, 7.8f) != 0) {
        demoTimerStop(4, 1);
        p = CH;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x214, 1.20000005f, 1.0f);
        CH->unk4 = 5120.0f;
        return 0xF;
    }
    if (demo02Actor11BIsAtMotionFrame(0x03480052, 0x14) != 0 || demo02Actor11BIsAtMotionFrame(0x03480052, 0x38) != 0) {
        p = CH;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x676, 1.20000005f, 1.0f);
    }
    return 0xE;
}
