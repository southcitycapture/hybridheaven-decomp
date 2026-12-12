#include "context.h"
struct obj035Motion3_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035Motion3_Sub {
    u8 pad0[0x8];
    f32 unk8;
};
struct obj035Motion3_Mid {
    u8 pad0[0x2C];
    struct obj035Motion3_Sub *unk2C;
};
struct obj035Motion3_Obj {
    u8 pad0[0x24];
    struct obj035Motion3_Mid *unk24;
    u8 pad1[0x34];
    struct obj035Motion3_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};
extern void gobjSetMidProc(void *, void *);
extern void motionPlay(s32, void *);
void obj035Rise(struct obj035Motion3_Obj *arg0, s32 arg1);
extern s32 evtFlagTest(s32);
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
struct obj035BlendMotion15_Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern void hudHpHide();
extern struct obj035BlendMotion15_Triple D_802484C4;

void obj035WaitFlag47(struct obj035Motion3_Obj *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = (s32) arg0->unk5C;
    if (objMotionStep(arg1, (void *) temp_a1, *(struct obj035Think_Table *) &D_802484C4, 1) == 0) {
        motionPlay(arg1, (void *) temp_a1);
        if (evtFlagTest(0x47) != 0) {
            hudHpHide();
            arg0->unk94 = 0x12C;
            gobjSetMidProc(arg0, &obj035Rise);
        }
    }
}
