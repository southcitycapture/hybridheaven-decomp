#include "common.h"
extern u16 D_80010550(u32 **, void *);
struct func_80246828_Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct func_80246828_Triple D_802484B8;
extern void func_800058DC();
extern s32 func_8011AAF4(void *, s32, void *, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_8012CE9C(s32, void *, struct func_802438E4_Table, s32);
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80246478_Sub {
    u8 pad0[0x8];
    f32 unk8;
};
struct func_80246478_Mid {
    u8 pad0[0x2C];
    struct func_80246478_Sub *unk2C;
};
struct func_80246478_Obj {
    u8 pad0[0x24];
    struct func_80246478_Mid *unk24;
    u8 pad1[0x34];
    struct func_80246478_Child *unk5C;
    u8 pad2[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s16 unk9C;
    s16 unk9E;
    s16 unkA0;
};

extern const u8 D_8024A9F4[];
extern u8 func_8024664C[];
struct func_80246510_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct func_80246510_Struct2 {
    u8 pad[0x2C];
    void *unk2C;
};
extern struct func_80246510_Struct2 *D_801BBCD8;
extern s32 D_8013A334(f32 *, s32, void *, s32);

void func_80246510(struct func_80246478_Obj *arg0, s32 arg1) {
    struct func_80246478_Child *s0;
    f32 sp58[3];

    s0 = arg0->unk5C;
    D_8013A334(sp58, arg1, s0, 6);
    func_8011AAF4(D_8024A9F4, 0x5C0, arg0, 0, 1, 4294967296.0f, ((struct func_80246510_Struct3 *)D_801BBCD8->unk2C)->unk30, -544.0f, ((struct func_80246510_Struct3 *)D_801BBCD8->unk2C)->unk38, 4.0f, sp58[0], sp58[1], sp58[2], 0.0f, 35.0f, -1, -1);
    if ((func_8012CE9C(arg1, s0, *(struct func_802438E4_Table *)&D_802484B8, 0xA) == 0) && (D_80010550(arg1, s0) != 0)) {
        s0->unk78 = 1;
        func_800058DC(arg0, func_8024664C);
    }
}
