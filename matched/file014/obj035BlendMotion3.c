#include "common.h"
extern s32 D_80010550(s32, void *);
struct obj035Think_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035Think_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u32 unk30;
    u8 pad34[0x28];
    struct obj035Think_Child *unk5C;
};
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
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
extern void gobjSetMidProc(void *, s32);
extern s32 objPlayerWithinXZ(void *, f32);
extern s32 objMotionStep();
extern s32 obj035CheckEvents();
extern void obj035Think(struct obj035Think_Obj *arg0, s32 arg1);

extern struct obj035Think_Table D_802484F4;
extern void obj035BlendMotion5();

extern s32 obj035CheckEvents();
extern s32 objMotionStep();
extern s32 objPlayerWithinXZ(void *, f32);
void obj035BlendMotion3(struct obj035Think_Obj *arg0, s32 arg1) {
    struct obj035Think_Child *s1;
    u32 f;

    s1 = arg0->unk5C;
    if (obj035CheckEvents() == 0) {
        f = arg0->unk30;
        if ((f & 8) || (f & 0x80)) {
            s1->unk78 = 1;
            ((struct obj035Motion3_Obj *)arg0)->unk94 = 0x40;
            gobjSetMidProc(arg0, obj035BlendMotion5);
            return;
        }
        if (objMotionStep(arg1, s1, D_802484F4, 1) == 0) {
            struct obj035Motion3_Obj *o = (struct obj035Motion3_Obj *)arg0;
            D_80010550(arg1, s1);
            if (o->unk94-- == 0) {
                s1->unk78 = 1;
                gobjSetMidProc(arg0, obj035Think);
                return;
            }
            if (objPlayerWithinXZ(arg0, 180.0f) == 0) {
                s1->unk78 = 1;
                gobjSetMidProc(arg0, obj035Think);
            }
        }
    }
}
