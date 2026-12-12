#include "common.h"
typedef struct obj114BlendMotion12_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion12_StructInner;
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
typedef struct obj114BlendMotion12_Struct obj114BlendMotion12_Struct;
void obj114BlendMotion12(obj114BlendMotion12_Struct *arg0, s32 arg1);

extern f32 D_8025C5B0;

typedef struct obj114BlendMotion11_StructEffect {
    f32 x;
    f32 y;
    s32 z;
    s32 effectId;
} obj114BlendMotion11_StructEffect;

void obj114BlendMotion11(obj114BlendMotion11_Struct *arg0, s32 arg1) {
    obj114BlendMotion11_StructEffect effect;
    u8 *sp2C;

    sp2C = arg0->unk5C;
    D_8025C708 = 0;
    if (obj114FightUpdate((obj114FightUpdate_Struct *)arg0) == 0) {
        if (objMotionStep(arg1, sp2C, D_80258F3C, 10) == 0) {
            u32 v;
            motionPlay(arg1, sp2C);
            v = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(((obj114BlendMotion11_StructMid *)D_801BBCD0)->unk2C->unk4 - arg0->unk24->unk2C->unk4, ((obj114BlendMotion11_StructMid *)D_801BBCD0)->unk2C->unkC - arg0->unk24->unk2C->unkC)) & 0x1FFF;
            v &= 0xFFFF;
            if ((s32)v < 0x200 || ((s32)v >= 0x1E01 && (s32)v < 0x1FFF)) {
                *(s16 *)(sp2C + 0x78) = 1;
                effect.x = arg0->unk24->unk2C->unk4;
                effect.y = arg0->unk24->unk2C->unk8;
                effect.z = *(s32 *)&arg0->unk24->unk2C->unkC;
                effect.effectId = 0x66A;
                sndPlayPositional(effect.x, effect.y, effect.z, effect.effectId, 1.79999995f, 1.0f);
                gobjSetMidProc(arg0, obj114BlendMotion12);
            }
            objTurnToPlayer(arg0, 0x40);
        }
    }
}
