#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern s32 evtFlagTest(s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern f32 gObj114Node6X;
extern f32 gObj114Node6Y;
extern f32 gObj114Node6Z;
extern void obj114BlendMotion2();

typedef struct obj114WaitFlag13F_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj114WaitFlag13F_Arg0;

void obj114WaitFlag13F(void *arg0, s32 arg1) {
    s32 temp_a2;
    f32 sp18[3];

    temp_a2 = ((obj114WaitFlag13F_Arg0 *)arg0)->unk5C;
    humanoidGetNodePos(sp18, arg1, temp_a2, 6);
    gObj114Node6X = sp18[0];
    gObj114Node6Y = sp18[1];
    gObj114Node6Z = sp18[2];
    motionPlay(arg1, temp_a2);
    if (evtFlagTest(0x13F) != 0) {
        gobjSetMidProc(arg0, obj114BlendMotion2);
    }
}
