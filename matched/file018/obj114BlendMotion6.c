#include "common.h"
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern struct obj114BlendMotion16_StructGlobal D_80258F48;
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550();
extern s32 func_8012CE9C(s32, void *, obj114BlendMotion16_StructGlobal, s32);
typedef struct obj114FightUpdate_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114FightUpdate_Node;
typedef struct obj114FightUpdate_Mid {
    u8 pad0[0x2C];
    obj114FightUpdate_Node *unk2C;
} obj114FightUpdate_Mid;
typedef struct obj114FightUpdate_Struct {
    u8 pad0[0x24];
    obj114FightUpdate_Mid *unk24;
} obj114FightUpdate_Struct;
s32 obj114FightUpdate(obj114FightUpdate_Struct *arg0);
typedef struct obj114BlendMotion5_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion5_StructInner;
typedef struct obj114BlendMotion7_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion7_StructNode;
typedef struct obj114BlendMotion7_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion7_StructNode *unk2C;
} obj114BlendMotion7_StructMid;
typedef struct obj114BlendMotion7_Struct {
    u8 pad0[0x24];
    obj114BlendMotion7_StructMid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion5_StructInner *unk5C;
} obj114BlendMotion7_Struct;
void obj114BlendMotion7(struct obj114BlendMotion7_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion20_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion20_StructNode;
typedef struct obj114BlendMotion20_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion20_StructNode *unk2C;
} obj114BlendMotion20_StructMid;

typedef struct obj114BlendMotion6_Struct {
    u8 pad0[0x24];
    obj114BlendMotion20_StructMid *unk24;
    u8 pad28[0x34];
    void *unk5C;
} obj114BlendMotion6_Struct;
extern s32 D_8012A7F4(void *, f32, f32, s32);

void obj114BlendMotion6(obj114BlendMotion6_Struct *arg0, s32 arg1) {
    void *sp24;
    obj114BlendMotion20_StructNode *n;
    f32 x;
    f32 a;
    f32 b;

    sp24 = arg0->unk5C;
    if (obj114FightUpdate(arg0) != 0) {
        return;
    }
    if (func_8012CE9C(arg1, sp24, D_80258F48, 0xA) != 0) {
        return;
    }
    func_80010550(arg1, sp24);
    D_8012A7F4(arg0, 0.0f, 350.0f, 0x100);
    n = arg0->unk24->unk2C;
    x = n->unk4;
    if (x < 0.0f) {
        a = -x;
    } else {
        a = x;
    }
    x = n->unkC;
    if (350.0f < x) {
        b = -(350.0f - x);
    } else {
        b = 350.0f - x;
    }
    if (b + a < 40.0f) {
        gobjSetMidProc(arg0, obj114BlendMotion7);
    } else {
        return;
    }
}
