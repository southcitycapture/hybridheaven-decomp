#include "context.h"

struct obj035Think_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035Think_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct obj035Think_Child *unk5C;
};

extern s32 obj035CheckEvents();
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
extern s32 objPlayerWithinXZ(void *, f32);
extern s32 objTurnToPlayer(s32, s16);
extern void gobjSetMidProc(void *, void (*)());
extern void motionPlay(s32, void *);
extern void obj035BlendMotion6();
extern void obj035BlendMotion4();
extern void obj035BlendMotion();
extern struct obj035Think_Table D_802484DC;

void obj035Think(struct obj035Think_Obj *arg0, s32 arg1) {
    struct obj035Think_Child *temp_s1;

    temp_s1 = arg0->unk5C;
    arg0->unk2C |= 0x80;
    if (obj035CheckEvents() == 0 && objMotionStep(arg1, temp_s1, D_802484DC, 0xA) == 0) {
        arg0->unk2C |= 0x80;
        motionPlay(arg1, temp_s1);
        if (objPlayerWithinXZ(arg0, 234.0f) == 0) {
            temp_s1->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj035BlendMotion6);
            return;
        }
        if (objPlayerWithinXZ(arg0, 54.0f) != 0) {
            temp_s1->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj035BlendMotion4);
            return;
        }
        if (objPlayerWithinXZ(arg0, 162.0f) != 0) {
            temp_s1->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj035BlendMotion);
            return;
        }
        objTurnToPlayer(arg0, 0x16);
    }
}
