#include "common.h"
#include "common.h"

struct func_80243A4C_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_80243A4C_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct func_80243A4C_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_80243A4C_Mid {
    u8 pad0[0x2C];
    struct func_80243A4C_Sub *unk2C;
};
struct func_80243A4C_Obj {
    u8 pad0[0x24];
    struct func_80243A4C_Mid *unk24;
    u8 pad1[0x34];
    struct func_80243A4C_Child *unk5C;
};

extern struct func_80243A4C_Mid *D_801BBCD0;
extern struct func_80243A4C_Table D_802484DC;
extern f32 D_8024AAD8;
extern u8 func_80243B88[];
extern s32 func_80242890();
extern s32 func_8012CE9C(s32, void *, struct func_80243A4C_Table, s32);
extern void func_80010550(s32, void *);
extern s32 func_8001EF38(f32, f32);
extern void func_80127430(f32, f32, f32, s32, f32, f32);
extern void func_800058DC(void *, void *);
extern void func_8012A94C(void *, s32);

void func_80243A4C(void *arg0, s32 arg1) {
    s32 t;
    struct func_80243A4C_Child *child;
    struct func_80243A4C_Obj *obj;

    child = ((struct func_80243A4C_Obj *)arg0)->unk5C;
    obj = arg0;
    if (func_80242890() == 0) {
        if (func_8012CE9C(arg1, child, D_802484DC, 0xA) == 0) {
            func_80010550(arg1, child);
            arg0 = D_801BBCD0->unk2C;
            t = (s32)obj->unk24->unk2C;
            t = (u16)((obj->unk24->unk2C->unk12 - func_8001EF38(((struct func_80243A4C_Sub *)arg0)->unk4 - ((struct func_80243A4C_Sub *)t)->unk4, ((struct func_80243A4C_Sub *)arg0)->unkC - ((struct func_80243A4C_Sub *)t)->unkC)) & 0x1FFF);
            if (t < 0x200 || (t >= 0x1E01 && t < 0x1FFF)) {
                child->unk78 = 1;
                t = (s32)obj->unk24->unk2C;
                func_80127430(((struct func_80243A4C_Sub *)t)->unk4, ((struct func_80243A4C_Sub *)t)->unk8, ((struct func_80243A4C_Sub *)t)->unkC, 0x66A, D_8024AAD8, 1.0f);
                func_800058DC(obj, func_80243B88);
            }
            func_8012A94C(obj, 0x40);
        }
    }
}
