#include "common.h"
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
extern struct obj114BlendMotion20_StructMid *D_801BBCD0;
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
extern s32 objTurnToPlayer(s32, s16);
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
typedef struct obj114WaitFightUpdate_Struct obj114WaitFightUpdate_Struct;
void obj114WaitFightUpdate(obj114WaitFightUpdate_Struct *arg0, s32 arg1);

typedef struct obj114BlendMotion9_StructDelta {
    f32 x;
    f32 z;
} obj114BlendMotion9_StructDelta;

typedef struct obj114BlendMotion9_StructFacing {
    obj114BlendMotion9_StructI *inner;
    s32 targetAngle;
    s32 relativeAngle;
    obj114BlendMotion16_StructGlobal *range;
    void (*next)(obj114WaitFightUpdate_Struct *, s32);
} obj114BlendMotion9_StructFacing;

typedef struct obj114BlendMotion9_StructPosition {
    f32 x;
    f32 y;
    s32 z;
} obj114BlendMotion9_StructPosition;

void obj114BlendMotion9(obj114BlendMotion9_Struct *arg0, s32 arg1) {
    obj114BlendMotion9_StructFacing facing;
    obj114BlendMotion9_StructDelta delta;
    obj114BlendMotion9_StructPosition position;

    facing.inner = arg0->unk5C;
    facing.range = &D_80258F3C;
    facing.next = obj114WaitFightUpdate;
    if (obj114FightUpdate((obj114FightUpdate_Struct *)arg0) == 0) {
        D_8025C708 = 0;
        delta.x = D_801BBCD0->unk2C->unk4 - arg0->unk24->unk2C->unk4;
        delta.z = D_801BBCD0->unk2C->unkC - *(f32 *)&arg0->unk24->unk2C->unkC;
        facing.targetAngle = mathAtan2Tbl13(delta.x, delta.z);
        facing.relativeAngle = (u16)((arg0->unk24->unk2C->unk12 - facing.targetAngle) & 0x1FFF);
        if (facing.relativeAngle < 0x200 || (facing.relativeAngle >= 0x1E01 && facing.relativeAngle < 0x1FFF)) {
            facing.inner->unk78 = 1;
            position.x = arg0->unk24->unk2C->unk4;
            position.y = arg0->unk24->unk2C->unk8;
            position.z = arg0->unk24->unk2C->unkC;
            sndPlayPositional(position.x, position.y, position.z, 0x66A, 1.8f, 1.0f);
            gobjSetMidProc(arg0, facing.next);
        }
        if (objMotionStep(arg1, facing.inner, *facing.range, 0xA) == 0) {
            motionPlay(arg1, facing.inner);
            objTurnToPlayer(arg0, 0x40);
        }
    }
}
