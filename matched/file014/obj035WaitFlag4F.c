#include "common.h"
struct obj035CheckEvents_Struct_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct obj035CheckEvents_Struct_Mid {
    u8 pad0[0x2C];
    struct obj035CheckEvents_Struct_Sub *unk2C;
};
struct obj035CheckEvents_Struct_Obj {
    u8 pad0[0x24];
    struct obj035CheckEvents_Struct_Mid *unk24;
};
s32 obj035CheckEvents(struct obj035CheckEvents_Struct_Obj *arg0);
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct obj035Motion3_Child {
    u8 pad0[0x78];
    s16 unk78;
};

extern s32 D_80010550(s32, void *);
extern u16 D_801BBBF4;
extern void gobjSetMidProc(void *, void *);
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern s32 objPlayerWithinXZ(void *, f32);
extern s32 objTurnToPlayer(s32, s16);
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
extern s32 evtFlagTest(s32);
extern void obj035Think();

struct obj035WaitFlag4F_Struct_Sub { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; };
struct obj035WaitFlag4F_Struct_Mid { u8 pad0[0x2C]; struct obj035WaitFlag4F_Struct_Sub *unk2C; };
struct obj035WaitFlag4F_Struct {
    u8 pad0[0x24];
    struct obj035WaitFlag4F_Struct_Mid *unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad2[0x28];
    struct obj035Motion3_Child *unk5C;
    u8 pad3[0x34];
    s16 unk94;
};
extern struct obj035Think_Table D_802484F4;
extern f32 D_8024AADC__load_obj035WaitFlag4F;
extern void obj035BlendMotion9();
extern void obj035BlendMotion8();
extern void obj035WaitFlag4F2();

void obj035WaitFlag4F(struct obj035WaitFlag4F_Struct *arg0, s32 arg1) {
    struct obj035Motion3_Child *sp2C;

    sp2C = arg0->unk5C;
    if (obj035CheckEvents((struct obj035CheckEvents_Struct_Obj *)arg0) != 0) {
        return;
    }
    if (objMotionStep(arg1, sp2C, D_802484F4, 0xA) != 0) {
        return;
    }
    D_80010550(arg1, sp2C);
    if (arg0->unk94-- == 0) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, obj035BlendMotion9);
        return;
    }
    if (arg0->unk30 & 0x10) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, obj035BlendMotion8);
        return;
    }
    if (arg0->unk30 & 0x80) {
        sp2C->unk78 = 1;
        if ((evtFlagTest(0x4F) != 0) && (D_801BBBF4 == 0x10)) {
            gobjSetMidProc(arg0, obj035BlendMotion9);
            return;
        }
        gobjSetMidProc(arg0, obj035BlendMotion8);
        return;
    }
    if (objPlayerWithinXZ(arg0, 72.0f) != 0) {
        struct obj035WaitFlag4F_Struct_Sub *t;
        sp2C->unk78 = 1;
        *(u16 *)&arg0->unk94 = 1;
        t = arg0->unk24->unk2C;
        sndPlayPositional(t->unk4, t->unk8, t->unkC, 0x66D, 1.2f, 1.0f);
        gobjSetMidProc(arg0, obj035WaitFlag4F2);
    } else {
        objTurnToPlayer(arg0, 0x40);
    }
    if (objPlayerWithinXZ(arg0, 180.0f) == 0) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, obj035Think);
    }
}
