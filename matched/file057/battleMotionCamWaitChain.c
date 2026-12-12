#include "context.h"

struct battleMotionCamWaitChain_Struct2 {
    u8 pad0[0x5C];
    u8 *unk5C;
};
struct battleMotionCamWaitChain_Struct {
    u8 pad0[0x2C];
    struct battleMotionCamWaitChain_Struct2 *unk2C;
    u16 unk30;
    u16 unk32;
    u8 pad34[0x20];
    u16 *unk54;
    u16 *unk58;
};
struct battleMotionCamWaitChain_StructG {
    u8 pad0[0x1118];
    struct battleMotionCamWaitChain_Struct *unk1118;
};
extern u16 motionScaleFrames();
extern void battleMotionCamPlayChain();

void battleMotionCamWaitChain(s32 arg0, s32 arg1) {
    struct battleMotionCamWaitChain_Struct2 *q = ((struct battleMotionCamWaitChain_StructG *)gGameWork)->unk1118->unk2C;
    u8 *sp20 = q->unk5C;
    u16 *a1 = ((struct battleMotionCamWaitChain_StructG *)gGameWork)->unk1118->unk54;
    u16 *a2 = ((struct battleMotionCamWaitChain_StructG *)gGameWork)->unk1118->unk58;

    if ((s32)*(u16 *)(sp20 + 0x20) >= motionScaleFrames(a1[1], a1, a2)) {
        ((struct battleMotionCamWaitChain_StructG *)gGameWork)->unk1118->unk30 = a2[0];
        ((struct battleMotionCamWaitChain_StructG *)gGameWork)->unk1118->unk32 = a2[1];
        battleMotionCamSetCursor(arg0);
        gobjSetMidProc(arg0, battleMotionCamPlayChain);
    }
}
