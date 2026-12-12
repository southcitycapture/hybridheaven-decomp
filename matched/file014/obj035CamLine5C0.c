#include "common.h"
extern u16 D_80010550(u32 **, void *);
struct obj035BlendMotion15_Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj035BlendMotion15_Triple D_802484B8;
extern void gobjSetMidProc();
extern s32 camera_changeEX(void *, s32, void *, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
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

extern const u8 D_8024A9F4[];
extern u8 obj035CamLine5D1[];
struct obj035CamLine5C0_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct obj035CamLine5C0_Struct2 {
    u8 pad[0x2C];
    void *unk2C;
};
extern struct obj035CamLine5C0_Struct2 *D_801BBCD8;
extern s32 D_8013A334(f32 *, s32, void *, s32);

void obj035CamLine5C0(struct obj035Motion3_Obj *arg0, s32 arg1) {
    struct obj035Motion3_Child *s0;
    f32 sp58[3];

    s0 = arg0->unk5C;
    D_8013A334(sp58, arg1, s0, 6);
    camera_changeEX(D_8024A9F4, 0x5C0, arg0, 0, 1, 4294967296.0f, ((struct obj035CamLine5C0_Struct3 *)D_801BBCD8->unk2C)->unk30, -544.0f, ((struct obj035CamLine5C0_Struct3 *)D_801BBCD8->unk2C)->unk38, 4.0f, sp58[0], sp58[1], sp58[2], 0.0f, 35.0f, -1, -1);
    if ((objMotionStep(arg1, s0, *(struct obj035Think_Table *)&D_802484B8, 0xA) == 0) && (D_80010550(arg1, s0) != 0)) {
        s0->unk78 = 1;
        gobjSetMidProc(arg0, obj035CamLine5D1);
    }
}
