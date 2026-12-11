#include "common.h"
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
s32 battleMotionCamApplyFrame(s32 arg0);
extern void battleMotionCamRelease();
void battleMotionCamHold(s32 arg0, s32 arg1);
s32 battleMotionCamCheckTrackEitherSide(s32 arg0, u16 *arg1, u8 arg2);
void battleMotionCamWaitChain(s32 arg0, s32 arg1);


struct battleMotionCamPlayChain_StructObj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x4C - 0x30];
    u8 unk4C;
    u8 pad4D[0x54 - 0x4D];
    u8 *unk54;
    struct battleMotionCamPlayChain_StructNode *unk58;
    u8 pad5C[2];
    s16 unk5E;
};
struct battleMotionCamPlayChain_StructNode {
    u8 pad0[8];
    void *unk8;
};
struct battleMotionCamPlayChain_StructBits {
    u8 pad0[0x30];
    u32 a : 9;
    u32 b : 2;
    u32 c : 21;
};
struct battleMotionCamPlayChain_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad[0x1118 - 0xE0];
    struct battleMotionCamPlayChain_StructObj *unk1118;
};

void battleMotionCamPlayChain(s32 arg0, s32 arg1) {
    s32 a1;
    struct battleMotionCamPlayChain_StructNode *t1;
    u8 *t2;
    struct battleMotionCamPlayChain_StructBits *t0;
    u8 a2;

    a1 = ((struct battleMotionCamPlayChain_StructG *)D_801BBBF0)->unk1118->unk2C;
    t1 = ((struct battleMotionCamPlayChain_StructG *)D_801BBBF0)->unk1118->unk58;
    t2 = ((struct battleMotionCamPlayChain_StructG *)D_801BBBF0)->unk1118->unk54;
    if (a1 == ((struct battleMotionCamPlayChain_StructG *)D_801BBBF0)->unkDC) {
        t0 = (struct battleMotionCamPlayChain_StructBits *)D_801BC03C;
    } else {
        t0 = (struct battleMotionCamPlayChain_StructBits *)D_801BC3D8;
    }
    if (battleMotionCamApplyFrame(arg0) != 0) {
        if (t1->unk8 == NULL) {
            ((struct battleMotionCamPlayChain_StructG *)D_801BBBF0)->unk1118->unk5E = 0;
            if (t2[1] & 4) {
                gobjSetMidProc(arg0, battleMotionCamHold);
                return;
            }
            gobjSetMidProc(arg0, battleMotionCamRelease);
            return;
        }
        a2 = ((struct battleMotionCamPlayChain_StructG *)D_801BBBF0)->unk1118->unk4C;
        if (t0->b == 3) {
            a2 = (a2 ^ 1) & 0xFF;
        }
        if (battleMotionCamCheckTrackEitherSide(a1, t1->unk8, a2) == 0) {
            ((struct battleMotionCamPlayChain_StructG *)D_801BBBF0)->unk1118->unk5E = 0;
            if (t2[1] & 4) {
                gobjSetMidProc(arg0, battleMotionCamHold);
                return;
            }
            gobjSetMidProc(arg0, battleMotionCamRelease);
            return;
        }
        ((struct battleMotionCamPlayChain_StructG *)D_801BBBF0)->unk1118->unk58 = t1->unk8;
        gobjSetMidProc(arg0, battleMotionCamWaitChain);
    }
}
