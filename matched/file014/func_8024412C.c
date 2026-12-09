#include "common.h"
extern s32 D_80010550(s32, void *);
struct func_802438E4_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_802438E4_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u32 unk30;
    u8 pad34[0x28];
    struct func_802438E4_Child *unk5C;
};
struct func_802438E4_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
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
extern void func_800058DC(void *, s32);
extern s32 func_8012A564(void *, f32);
extern s32 func_8012CE9C();
extern s32 func_80242890();
extern void func_802438E4(struct func_802438E4_Obj *arg0, s32 arg1);

extern struct func_802438E4_Table D_802484F4;
extern void func_80244518();

extern s32 func_80242890();
extern s32 func_8012CE9C();
extern s32 func_8012A564(void *, f32);
void func_8024412C(struct func_802438E4_Obj *arg0, s32 arg1) {
    struct func_802438E4_Child *s1;
    u32 f;

    s1 = arg0->unk5C;
    if (func_80242890() == 0) {
        f = arg0->unk30;
        if ((f & 8) || (f & 0x80)) {
            s1->unk78 = 1;
            ((struct func_80246478_Obj *)arg0)->unk94 = 0x40;
            func_800058DC(arg0, func_80244518);
            return;
        }
        if (func_8012CE9C(arg1, s1, D_802484F4, 1) == 0) {
            struct func_80246478_Obj *o = (struct func_80246478_Obj *)arg0;
            D_80010550(arg1, s1);
            if (o->unk94-- == 0) {
                s1->unk78 = 1;
                func_800058DC(arg0, func_802438E4);
                return;
            }
            if (func_8012A564(arg0, 180.0f) == 0) {
                s1->unk78 = 1;
                func_800058DC(arg0, func_802438E4);
            }
        }
    }
}
