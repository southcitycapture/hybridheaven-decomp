#include "common.h"
typedef struct obj114ChildCInit_StructGlobal {
    u8 pad0[0x104];
    u16 unk104;
    u8 pad106[0xBA2 - 0x106];
    u8 unkBA2;
} obj114ChildCInit_StructGlobal;
extern obj114ChildCInit_StructGlobal gGameWork;
struct obj114BlendMotion23_StructC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj114BlendMotion23_StructC D_80258F0C;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern u32 D_8025C708;
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern s32 objPlayerWithinXZ(void *, f32);
extern s32 objTurnToPlayer(s32, s16);
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern s32 obj114FightUpdate();
typedef struct obj114BlendMotion4_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion4_Node;
typedef struct obj114BlendMotion4_Mid {
    u8 pad0[0x2C];
    obj114BlendMotion4_Node *unk2C;
} obj114BlendMotion4_Mid;
typedef struct obj114BlendMotion5_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion5_StructInner;
typedef struct obj114BlendMotion4_Struct {
    u8 pad0[0x24];
    obj114BlendMotion4_Mid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion5_StructInner *unk5C;
} obj114BlendMotion4_Struct;
void obj114BlendMotion4(obj114BlendMotion4_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion5_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x28];
    obj114BlendMotion5_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s32 unk9C;
} obj114BlendMotion5_Struct;
typedef struct obj114BlendMotion9_StructI {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion9_StructI;
typedef struct obj114BlendMotion9_StructN {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion9_StructN;
typedef struct obj114BlendMotion9_StructM {
    u8 pad0[0x2C];
    obj114BlendMotion9_StructN *unk2C;
} obj114BlendMotion9_StructM;
typedef struct obj114BlendMotion9_Struct {
    u8 pad0[0x24];
    obj114BlendMotion9_StructM *unk24;
    u8 pad28[0x34];
    obj114BlendMotion9_StructI *unk5C;
} obj114BlendMotion9_Struct;
void obj114BlendMotion9(obj114BlendMotion9_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion11_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion11_StructNode;
typedef struct obj114BlendMotion11_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion11_StructNode *unk2C;
} obj114BlendMotion11_StructMid;
typedef struct obj114BlendMotion11_Struct {
    u8 pad0[0x24];
    obj114BlendMotion11_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
} obj114BlendMotion11_Struct;
void obj114BlendMotion11(obj114BlendMotion11_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion14_StructNode {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj114BlendMotion14_StructNode;
typedef struct obj114BlendMotion14_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion14_StructNode *unk2C;
} obj114BlendMotion14_StructMid;
typedef struct obj114BlendMotion14_Struct {
    u8 pad0[0x24];
    obj114BlendMotion14_StructMid *unk24;
    u8 pad28[0x34];
    u8 *unk5C;
} obj114BlendMotion14_Struct;
void obj114BlendMotion14(obj114BlendMotion14_Struct *arg0, s32 arg1);
extern void obj114CamLine59D();


typedef struct obj114BlendMotion3_StructPos {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj114BlendMotion3_StructPos;

typedef struct obj114BlendMotion3_StructMid {
    u8 pad0[0x2C];
    obj114BlendMotion3_StructPos *unk2C;
} obj114BlendMotion3_StructMid;

extern u8 D_8025C6F8;
extern s8 D_8025C6F9;
extern u8 D_8025C6FA;
extern f32 D_8025C70C;
extern f32 D_8025C714;
extern u8 obj114BlendMotion17[];
extern u8 obj114BlendMotion21[];

void obj114BlendMotion3(obj114BlendMotion5_Struct *arg0, s32 arg1) {
    obj114BlendMotion5_StructInner *sp2C;
    obj114BlendMotion3_StructPos *p;
    f32 dx;
    f32 dz;
    s8 *q;

    sp2C = arg0->unk5C;
    arg0->unk2C |= 0x80;
    if (obj114FightUpdate() != 0) {
        return;
    }
    if (D_8025C6FA != 0) {
        if (objMotionStep(arg1, sp2C, *(obj114BlendMotion16_StructGlobal *)&D_80258F0C, 0xA) == 0) {
            motionPlay(arg1, sp2C);
        }
        return;
    }
    if (objMotionStep(arg1, sp2C, D_80258F3C, 0xA) != 0) {
        return;
    }
    arg0->unk2C |= 0x80;
    motionPlay(arg1, sp2C);
    if (D_8025C6F8 != 0) {
        if (objPlayerWithinXZ(arg0, 2.7e+02f) == 0) {
            sp2C->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj114BlendMotion11);
            return;
        }
    } else {
        if (objPlayerWithinXZ(arg0, 6.3e+02f) == 0) {
            sp2C->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj114BlendMotion14);
            return;
        }
    }
    if (D_8025C6F8 != 0) {
        if (objPlayerWithinXZ(arg0, 234.0f) == 0) {
            q = &D_8025C6F9;
            *q = 1;
            if ((u8)*q == 0) {
                gobjSetMidProc(arg0, obj114BlendMotion4);
                goto l_end;
            }
            D_8025C708 = 1;
            p = (*(obj114BlendMotion3_StructMid **)((u8 *)&gGameWork + 0xE0))->unk2C;
            dx = D_8025C70C - p->unk4;
            dz = D_8025C714 - p->unkC;
            if (dx * dx + dz * dz < (1e+04f)) {
                sp2C->unk78 = 1;
                arg0->unk2C &= ~0x80;
                if (*(u16 *)((u8 *)&gGameWork + 0x30) & 1) {
                    gobjSetMidProc(arg0, obj114CamLine59D);
                } else {
                    gobjSetMidProc(arg0, obj114BlendMotion21);
                }
                return;
            }
        } else {
            D_8025C708 = 0;
        }
    } else {
        if (objPlayerWithinXZ(arg0, 108.0f) == 0) {
            D_8025C708 = 1;
            p = (*(obj114BlendMotion3_StructMid **)((u8 *)&gGameWork + 0xE0))->unk2C;
            dx = D_8025C70C - p->unk4;
            dz = D_8025C714 - p->unkC;
            if (dx * dx + dz * dz < (2.25e+04f)) {
                sp2C->unk78 = 1;
                arg0->unk2C &= ~0x80;
                gobjSetMidProc(arg0, obj114BlendMotion21);
            }
        } else {
            D_8025C708 = 0;
        }
    }
l_end:
    if (objPlayerWithinXZ(arg0, 54.0f) != 0) {
        sp2C->unk78 = 1;
        arg0->unk2C &= ~0x80;
        gobjSetMidProc(arg0, obj114BlendMotion17);
        return;
    }
    if (D_8025C6F8 != 0 && objPlayerWithinXZ(arg0, 108.0f) != 0) {
        sp2C->unk78 = 1;
        arg0->unk2C &= ~0x80;
        gobjSetMidProc(arg0, obj114BlendMotion9);
        return;
    }
    objTurnToPlayer(arg0, 0x16);
}
