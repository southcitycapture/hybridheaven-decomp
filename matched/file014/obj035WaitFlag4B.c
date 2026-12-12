#include "context.h"
extern void motionPlay(s32, void *, void *, s32);
extern void sndPlay2();
extern s32 objMotionStep(s32, s32, struct obj035BlendMotion15_Triple, s32);
extern s32 camRequestOperation1(s32);
extern void hudHpHide();

struct obj035WaitFlag4B_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x34];
    u16 unk94;
    u8 pad2[0xE];
    u16 unkA4;
};

extern s32 evtFlagTest(s32);
extern void evtFlagClear(s32);
extern struct obj035BlendMotion15_Triple D_802484C4;
extern void obj035CamLine569();

void obj035WaitFlag4B(struct obj035WaitFlag4B_Obj *arg0, s32 arg1) {
    s32 temp_a1;
    extern void motionPlay();
    extern void sndPlay2();

    temp_a1 = arg0->unk5C;
    if (objMotionStep(arg1, temp_a1, D_802484C4, 0xA) == 0) {
        motionPlay(arg1, temp_a1);
        if (evtFlagTest(0x4B) != 0) {
            evtFlagClear(0x4B);
            camRequestOperation1(0);
            sndPlay2(0x6B0);
            arg0->unk94 = arg0->unkA4;
            hudHpHide();
            gobjSetMidProc(arg0, obj035CamLine569);
        }
    }
}
