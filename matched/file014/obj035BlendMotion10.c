#include "common.h"
extern s32 D_80010550(s32, void *);
struct obj035Think_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj035Think_Table D_802484DC;
extern s32 randInt(s32);
extern s32 objMotionStep(s32, void *, struct obj035Think_Table, s32);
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
struct obj035Motion3_Child {
    u8 pad0[0x78];
    s16 unk78;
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
void obj035Motion2(struct obj035Motion2_StructObj *arg0, s32 arg1);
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
extern obj035CamLine496_Mid *D_801BBCD0;
extern void gobjSetMidProc();
extern s32 obj035CheckEvents();

struct obj035BlendMotion10_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj035BlendMotion10_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x5C - 0x30];
    struct obj035BlendMotion10_Inner *unk5C;
    u8 pad2[0x94 - 0x60];
    s16 unk94;
};
struct obj035BlendMotion10_Leaf {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj035BlendMotion10_Mid {
    u8 pad0[0x2C];
    struct obj035BlendMotion10_Leaf *unk2C;
};
extern s32 objTurnToPointOffset(void *, s32, s32, s32, s32);

void obj035BlendMotion10(struct obj035BlendMotion10_Struct *arg0, s32 arg1) {
    struct obj035BlendMotion10_Inner *sp2C;
    struct obj035BlendMotion10_Leaf *temp_v1;

    sp2C = arg0->unk5C;
    arg0->unk2C = arg0->unk2C | 0x80;
    if (obj035CheckEvents() == 0 && objMotionStep(arg1, sp2C, D_802484DC, 0xA) == 0) {
        D_80010550(arg1, sp2C);
        temp_v1 = ((struct obj035BlendMotion10_Mid *) D_801BBCD0)->unk2C;
        if (objTurnToPointOffset(arg0, ((s32 *) temp_v1)[1], ((s32 *) temp_v1)[3], 0x30, 0x1000) == 0) {
            arg0->unk94 = randInt(0x40) + 0x80;
            sp2C->unk78 = 1;
            gobjSetMidProc(arg0, obj035Motion2);
        }
    }
}
