#include "context.h"
extern const u8 D_8024A754[];
extern struct obj035Think_Table D_802484AC;
void obj035CamLine496();
struct obj035CamLine477_Info {
    u8 pad0[0x10];
    u32 unk10;
};
struct obj035CamLine477_Obj {
    u8 pad0[0x38];
    struct obj035CamLine477_Info *unk38;
    u8 pad1[0x20];
    struct obj035Motion3_Child *unk5C;
    u8 pad2[0x3C];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};

extern u16 D_80010550(u32 **, void *);
void obj035CamLine477(struct obj035CamLine477_Obj *arg0, s32 arg1) {
    struct obj035Motion3_Child *s1;
    f32 sp[3];

    s1 = arg0->unk5C;
    humanoidGetNodePos(sp, arg1, s1, 6);
    camera_changeEX(D_8024A754, 0x477, arg0, 0, 1, 4294967296.0f, (f32) arg0->unk9C, (f32) arg0->unk9E, (f32) arg0->unkA0, 3.0f, sp[0], sp[1], sp[2], 0.0f, 35.0f, -1, -1);
    if ((arg0->unk38->unk10 >> 0x18) & 1) {
        if (objMotionStep(arg1, s1, *(struct obj035Think_Table *)&D_802484B8, 0xA) != 0) {
            return;
        }
    } else {
        if (objMotionStep(arg1, s1, D_802484AC, 0xA) != 0) {
            return;
        }
    }
    if (D_80010550(arg1, s1) != 0) {
        D_801BBFAC[0x78] = 4;
        gobjSetMidProc(arg0, obj035CamLine496);
        s1->unk78 = 1;
    }
}
