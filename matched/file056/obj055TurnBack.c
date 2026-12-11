#include "context.h"

struct obj055TurnBack_Sub {
    u8 pad0[0xC];
    s16 unkC;
    u8 pad2[2];
    u32 unk10;
};

struct obj055TurnBack_Obj2 {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj055TurnBack_Obj {
    u8 pad0[0x38];
    struct obj055TurnBack_Sub *unk38;
    u8 pad3C[0x20];
    struct obj055TurnBack_Obj2 *unk5C;
};

extern s32 messengerMotionStep(void *, s32, s32, s32);
extern s32 objTurnToAngle(void *, s16, s32);
extern s16 D_801BBD84;
extern void gobjSetMidProc(void *, void *);
extern void obj055WaitMotion();

void obj055TurnBack(struct obj055TurnBack_Obj *arg0, s32 arg1) {
    struct obj055TurnBack_Obj2 *sp1C;

    sp1C = arg0->unk5C;
    if (messengerMotionStep(arg0, arg1, 1, (arg0->unk38->unk10 >> 8) & 0xFF) == 0) {
        if (objTurnToAngle(arg0, arg0->unk38->unkC, 0x80) != 0) {
            sp1C->unk78 = 1;
            D_801BBD84 = 2;
            gobjSetMidProc(arg0, &obj055WaitMotion);
        }
    }
}
