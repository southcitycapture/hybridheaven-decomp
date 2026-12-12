#include "common.h"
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
extern s32 objTurnToPoint(void *, f32, f32, s16);
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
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
void obj114BlendMotion5(obj114BlendMotion5_Struct *arg0, s32 arg1);


extern f32 D_8025C59C;

typedef struct obj114BlendMotion4_StructWork {
    f32 goalX;
    obj114BlendMotion5_StructInner *inner;
    obj114BlendMotion4_Node *node;
    s32 angle;
    s32 context;
    f32 goalZ;
} obj114BlendMotion4_StructWork;

void obj114BlendMotion4(obj114BlendMotion4_Struct *arg0, s32 arg1) {
    obj114BlendMotion4_StructWork work;

    work.inner = arg0->unk5C;
    work.context = arg1;
    if (D_80244AB0() == 0) {
        D_8025C708 = 0;
        if (objMotionStep(work.context, work.inner, D_80258F3C, 0xA) == 0) {
            motionPlay(work.context, work.inner);
            work.node = arg0->unk24->unk2C;
            work.goalX = 0.0f;
            work.goalZ = 350.0f;
            work.angle = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(work.goalX - work.node->unk4, work.goalZ - *(f32 *)&work.node->unkC)) & 0x1FFF & 0xFFFF;
            if ((work.angle < 0x200) || ((work.angle >= 0x1E01) && (work.angle < 0x1FFF))) {
                work.inner->unk78 = 1;
                work.node = arg0->unk24->unk2C;
                sndPlayPositional(work.node->unk4, work.node->unk8, work.node->unkC, 0x66A, 1.79999995f, 1.0f);
                gobjSetMidProc(arg0, obj114BlendMotion5);
            }
            objTurnToPoint(arg0, work.goalX, work.goalZ, 0x40);
        }
    }
}
