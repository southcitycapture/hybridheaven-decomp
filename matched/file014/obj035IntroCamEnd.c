#include "context.h"

void obj035FightStart(struct obj035Motion3_Obj *arg0, s32 arg1);
extern u8 D_801BBF7C[];
extern const u8 D_8024A618[];
extern struct obj035Think_Table D_802484DC;

void obj035IntroCamEnd(struct obj035Motion3_Obj *arg0, s32 arg1) {
    void *sp5C;
    f32 sp50[3];

    sp5C = arg0->unk5C;
    humanoidGetNodePos(sp50, arg1, sp5C, 6);
    camera_changeEX(D_8024A618, 0x1FF, arg0, 0, 1, 4.0f, -75.0f, 57.0f, -372.0f, 4294967296.0f, sp50[0], sp50[1], sp50[2], 0.0f, 35.0f, -1, -1);
    if (objMotionStep(arg1, sp5C, D_802484DC, 0xA) == 0) {
        evtFlagSet(0x49);
        D_801BBF7C[0x10] = 1;
        gobjSetMidProc(arg0, (void *)obj035FightStart);
    }
}
