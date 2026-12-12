#include "common.h"
typedef struct obj114BlendMotion15_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion15_StructInner;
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
extern s32 D_80244AB0();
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
typedef struct obj114BlendMotion15_Struct obj114BlendMotion15_Struct;
void obj114BlendMotion15(obj114BlendMotion15_Struct *arg0, s32 arg1);


extern f32 D_8025C5B4;

typedef struct obj114BlendMotion14_StructFacing {
    u8 *inner;
    f32 deltaX;
    f32 deltaZ;
    s32 targetAngle;
    u32 relativeAngle;
} obj114BlendMotion14_StructFacing;

void obj114BlendMotion14(obj114BlendMotion14_Struct *arg0, s32 arg1) {
    obj114BlendMotion14_StructFacing facing;

    facing.inner = arg0->unk5C;
    D_8025C708 = 0;
    if (D_80244AB0() == 0) {
        if (objMotionStep(arg1, facing.inner, D_80258F3C, 10) == 0) {
            motionPlay(arg1, facing.inner);
            facing.deltaX = ((obj114BlendMotion14_StructMid *)D_801BBCD0)->unk2C->unk4 - arg0->unk24->unk2C->unk4;
            facing.deltaZ = ((obj114BlendMotion14_StructMid *)D_801BBCD0)->unk2C->unkC - arg0->unk24->unk2C->unkC;
            facing.targetAngle = mathAtan2Tbl13(facing.deltaX, facing.deltaZ);
            facing.relativeAngle = (arg0->unk24->unk2C->unk12 - facing.targetAngle) & 0x1FFF;
            facing.relativeAngle &= 0xFFFF;
            if ((s32)facing.relativeAngle < 0x200 || ((s32)facing.relativeAngle >= 0x1E01 && (s32)facing.relativeAngle < 0x1FFF)) {
                *(s16 *)(facing.inner + 0x78) = 1;
                sndPlayPositional(arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, *(s32 *)&arg0->unk24->unk2C->unkC, 0x66A, 1.79999995f, 1.0f);
                gobjSetMidProc(arg0, obj114BlendMotion15);
            }
            objTurnToPlayer(arg0, 0x40);
        }
    }
}
