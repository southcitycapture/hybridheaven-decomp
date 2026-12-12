#include "common.h"
typedef struct obj114BlendMotion8_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion8_StructInner;
typedef struct obj114BlendMotion8_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x28];
    obj114BlendMotion8_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
    u8 pad96[0x6];
    s32 unk9C;
} obj114BlendMotion8_Struct;
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern u32 D_8025C708;
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern s32 mathAtan2Tbl13(f32, f32);
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern s32 objTurnToPoint(void *, f32, f32, s16);
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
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
void obj114BlendMotion8(struct obj114BlendMotion8_Struct *arg0, s32 arg1);

extern f32 D_8025C5A0;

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
typedef struct obj114BlendMotion7_StructWork {
    f32 x;
    obj114BlendMotion5_StructInner *inner;
    f32 y;
    s32 z;
} obj114BlendMotion7_StructWork;

void obj114BlendMotion7(obj114BlendMotion7_Struct *arg0, s32 arg1) {
    s32 v;
    obj114BlendMotion7_StructNode *n;
    obj114BlendMotion7_StructWork work;

    work.inner = arg0->unk5C;
    if (obj114FightUpdate((obj114FightUpdate_Struct *)arg0) == 0) {
        D_8025C708 = 0;
        if (objMotionStep(arg1, work.inner, D_80258F3C, 0xA) == 0) {
            motionPlay(arg1, work.inner);
            n = arg0->unk24->unk2C;
            v = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(0.0f - n->unk4, 420.0f - *(f32 *)&n->unkC)) & 0x1FFF & 0xFFFF;
            if ((v < 0x200) || ((v >= 0x1E01) && (v < 0x1FFF))) {
                work.inner->unk78 = 1;
                n = arg0->unk24->unk2C;
                work.x = n->unk4;
                work.y = n->unk8;
                work.z = n->unkC;
                sndPlayPositional(work.x, work.y, work.z, 0x66A, 1.79999995f, 1.0f);
                gobjSetMidProc(arg0, obj114BlendMotion8);
            }
            objTurnToPoint(arg0, 0.0f, 420.0f, 0x40);
        }
    }
}
