#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern void func_80010550(s32, void *);
extern s32 func_8012A94C(s32, s16);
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
struct obj035Think_Child {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035Think_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x2C];
    struct obj035Think_Child *unk5C;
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

void obj035Think(struct obj035Think_Obj *arg0, s32 arg1);
extern obj035CamLine496_Mid *D_801BBCD0;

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
struct obj035Motion2_StructObj {
    u8 pad0[0x24];
    struct obj035Motion2_StructMid *unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x28];
    struct obj035Motion3_Child *unk5C;
    u8 pad60[0x34];
    s16 unk94;
};
extern s32 func_8001EF38(f32, f32);

void obj035Motion2(struct obj035Motion2_StructObj *arg0, s32 arg1) {
    s32 direction;
    struct obj035Motion3_Child *sp20;
    s32 angle;
    obj035CamLine496_Sub *pos0;
    struct obj035Motion2_StructSub *pos1;

    sp20 = arg0->unk5C;
    if (arg0->unk30 & 0x88) {
        arg0->unk94 = 0;
    }
    if (obj035CheckEvents(arg0) == 0) {
        func_80010550(arg1, sp20);
        angle = arg0->unk94;
        if (angle != 0) {
            arg0->unk94 = angle - 1;
            return;
        }
        pos0 = D_801BBCD0->unk2C;
        pos1 = arg0->unk24->unk2C;
        direction = func_8001EF38(pos0->unk4 - pos1->unk4, pos0->unkC - pos1->unkC);
        angle = (arg0->unk24->unk2C->unk12 - direction) & 0x1FFF & 0xFFFF;
        if (angle < 0x200 || (angle >= 0x1E01 && angle < 0x1FFF)) {
            sp20->unk78 = 1;
            gobjSetMidProc(arg0, obj035Think);
        }
        func_8012A94C(arg0, 0x40);
    }
}
