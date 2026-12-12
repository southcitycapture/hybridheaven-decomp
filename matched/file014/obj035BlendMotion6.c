#include "common.h"
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj035Think_Table D_802484DC;
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 objTurnToPlayer(s32, s16);
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
struct obj035WaitEventsClear_StructChild {
    u8 pad[0x78];
    s16 unk78;
};
struct obj035WaitEventsClear_StructObj {
    u8 pad[0x2C];
    u32 unk2C;
    u8 pad30[0x2C];
    struct obj035WaitEventsClear_StructChild *unk5C;
};
void obj035WaitEventsClear(struct obj035WaitEventsClear_StructObj *arg0, s32 arg1);
struct obj035Motion2_StructSub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct obj035Motion2_StructMid {
    u8 pad0[0x2C];
    struct obj035Motion2_StructSub *unk2C;
};
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj035CamLine496_Sub;
typedef struct {
    u8 pad0[0x2C];
    obj035CamLine496_Sub *unk2C;
} obj035CamLine496_Mid;
struct obj035Motion3_Child {
    u8 pad0[0x78];
    s16 unk78;
};
extern u16 D_80010550(u32 **, void *);
extern obj035CamLine496_Mid *D_801BBCD0;
extern void gobjSetMidProc();
extern s32 obj035CheckEvents();

struct obj035BlendMotion6_Struct {
    u8 pad0[0x24];
    struct obj035Motion2_StructMid *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[0x2C];
    struct obj035Motion3_Child *unk5C;
};

void obj035BlendMotion6(struct obj035BlendMotion6_Struct *arg0, s32 arg1) {
    s32 v;
    struct obj035Motion3_Child *sp28;
    obj035CamLine496_Sub *a;
    struct obj035Motion2_StructSub *b;

    sp28 = arg0->unk5C;
    if (obj035CheckEvents() == 0) {
        arg0->unk2C |= 0x80;
        if (objMotionStep(arg1, sp28, D_802484DC, 10) == 0) {
            D_80010550(arg1, sp28);
            a = D_801BBCD0->unk2C;
            b = arg0->unk24->unk2C;
            v = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(a->unk4 - b->unk4, a->unkC - b->unkC)) & 0x1FFF & 0xFFFF;
            if (v < 0x200 || (v > 0x1E00 && v < 0x1FFF)) {
                sp28->unk78 = 1;
                gobjSetMidProc(arg0, obj035WaitEventsClear);
            }
            objTurnToPlayer(arg0, 0x80);
        }
    }
}
