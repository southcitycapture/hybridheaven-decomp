#include "common.h"
extern s32 D_80010550(s32, void *);
extern void gobjSetMidProc(void *, void *);
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 obj035CheckEvents();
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
struct obj035EventToMotion12_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035EventToMotion12_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct obj035EventToMotion12_Child *unk5C;
};

extern struct obj035Think_Table D_802484D0;
extern void obj035BlendMotion10();

void obj035BlendMotion9(struct obj035EventToMotion12_Obj *arg0, s32 arg1) {
    struct obj035EventToMotion12_Child *s0 = arg0->unk5C;
    f32 sp28[3];

    arg0->unk2C |= 0x80;
    if (obj035CheckEvents() == 0) {
        humanoidGetNodePos(sp28, arg1, s0, 0xC);
        if (objMotionStep(arg1, s0, D_802484D0, 0xA) == 0 && D_80010550(arg1, s0) != 0) {
            s0->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj035BlendMotion10);
        }
    }
}
