#include "common.h"
extern s32 D_80010550(s32, void *);
struct obj035BlendMotion15_Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj035BlendMotion15_Triple D_802484B8;
extern void gobjSetMidProc(void *, void *);
extern s32 objPlayerWithinXZ(void *, f32);
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
extern void obj035Think();
extern void obj035BlendMotion6();
struct obj035Motion3_Child {
    u8 pad0[0x78];
    s16 unk78;
};


struct obj035BlendMotion5_StructObj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct obj035Motion3_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
};

void obj035BlendMotion5(struct obj035BlendMotion5_StructObj *arg0, s32 arg1) {
    struct obj035Motion3_Child *temp_s1;

    temp_s1 = arg0->unk5C;
    if (objPlayerWithinXZ(arg0, 234.0f) == 0) {
        temp_s1->unk78 = 1;
        arg0->unk2C &= ~0x80;
        gobjSetMidProc(arg0, obj035BlendMotion6);
        return;
    }
    if (objMotionStep(arg1, temp_s1, *(struct obj035Think_Table *)&D_802484B8, 10) == 0) {
        D_80010550(arg1, temp_s1);
        if (arg0->unk94-- == 0) {
            temp_s1->unk78 = 1;
            gobjSetMidProc(arg0, obj035Think);
        }
    }
}
