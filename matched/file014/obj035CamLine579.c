#include "common.h"
extern s32 D_80010550(s32, void *);
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, void *, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
struct obj035Motion3_Child {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj035CamLine579_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct obj035CamLine579_Mid {
    u8 pad0[0x2C];
    struct obj035CamLine579_Sub *unk2C;
};
struct obj035CamLine579_Obj {
    u8 pad0[0x24];
    struct obj035CamLine579_Mid *unk24;
    u8 pad1[0x34];
    struct obj035Motion3_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
    u8 pad3[6];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};
extern const u8 D_8024A984[];
extern struct obj035Think_Table D_802484E8;
extern f32 D_8024AB38__load_obj035CamLine579;
extern u8 obj035CamLine58C[];

void obj035CamLine579(struct obj035CamLine579_Obj *arg0, s32 arg1) {
    struct obj035Motion3_Child *c;
    f32 sp[3];
    struct obj035CamLine579_Sub *s;

    c = arg0->unk5C;
    humanoidGetNodePos(sp, arg1, c, 6);
    camera_changeEX(D_8024A984, 0x579, arg0, 0, 1, 4294967296.0f, (f32)arg0->unk9C, (f32)arg0->unk9E, (f32)arg0->unkA0, 4.0f, sp[0], sp[1], sp[2], 0.0f, 35.0f, -1, -1);
    if (objMotionStep(arg1, c, D_802484E8, 0xA) == 0) {
        D_80010550(arg1, c);
        if (arg0->unk94-- == 0) {
            c->unk78 = 1;
            s = arg0->unk24->unk2C;
            sndPlayPositional(s->unk4, s->unk8, s->unkC, 0x66B, (1.2000000476837158f), 1.0f);
            gobjSetMidProc(arg0, obj035CamLine58C);
        }
    }
}
