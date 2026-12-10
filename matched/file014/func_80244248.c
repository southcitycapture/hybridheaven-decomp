#include "common.h"
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj035Think_Table D_802484DC;
extern void func_80010550(s32, void *);
extern s32 func_8012CE9C(s32, void *, struct obj035Think_Table, s32);
struct func_8024476C_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct func_80246478_Child {
    u8 pad0[0x78];
    s16 unk78;
};
extern void gobjSetMidProc();
extern void func_80127430(f32, f32, s32, s32, f32, f32);
extern s32 obj035CheckEvents();

struct func_80244248_StructMid {
    u8 pad[0x2C];
    struct func_8024476C_Vec *unk2C;
};
struct func_80244248_StructObj {
    u8 pad[0x24];
    struct func_80244248_StructMid *unk24;
    u8 pad2[0x34];
    struct func_80246478_Child *unk5C;
};
extern s32 D_8012A94C(void *, s32);
extern void func_80244328();

void func_80244248(struct func_80244248_StructObj *arg0, s32 arg1) {
    struct func_80246478_Child *sp2C;
    struct func_8024476C_Vec *temp_v0;

    sp2C = arg0->unk5C;
    if ((obj035CheckEvents(arg0) == 0) && (func_8012CE9C(arg1, sp2C, D_802484DC, 5) == 0)) {
        func_80010550(arg1, sp2C);
        if (D_8012A94C(arg0, 0x40) == 0) {
            temp_v0 = arg0->unk24->unk2C;
            func_80127430(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x66D, (1.2f), 1.0f);
            sp2C->unk78 = 1;
            gobjSetMidProc(arg0, func_80244328);
        }
    }
}
