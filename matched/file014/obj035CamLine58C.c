#include "context.h"

extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern const u8 D_8024A9BC[];
extern struct obj035Think_Table D_802484AC;

extern u16 D_80010550(u32 **, void *);
void obj035CamLine58C(struct obj035Motion3_Obj *arg0, s32 arg1) {
    struct obj035Motion3_Child *s1;
    f32 sp58[3];

    s1 = arg0->unk5C;
    humanoidGetNodePos(sp58, arg1, s1, 6);
    camera_changeEX(D_8024A9BC, 0x58C, arg0, 0, 1, 4294967296.0f, (f32) arg0->unk9C, (f32) arg0->unk9E, (f32) arg0->unkA0, 4.0f, sp58[0], sp58[1], sp58[2], 0.0f, 35.0f, -1, -1);
    if (objMotionStep(arg1, s1, D_802484AC, 10) == 0) {
        if (D_80010550(arg1, s1) != 0) {
            gobjSetMidProc(arg0, obj035CamLine496);
            s1->unk78 = 1;
        }
    }
}
