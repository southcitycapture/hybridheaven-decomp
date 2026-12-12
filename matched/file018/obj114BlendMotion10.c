#include "common.h"
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
typedef struct obj114FightUpdate2_StructObj obj114FightUpdate2_StructObj;
s32 obj114FightUpdate2(obj114FightUpdate2_StructObj *arg0);
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern void sndPlay2(s32);
extern s32 objTurnToPoint(void *, f32, f32, s16);
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern void camShakeStart(f32, s32, s32, f32, f32);
void obj114BlendMotion10();
void obj114CamLine47F();
void obj114CamLine4C0();

typedef struct obj114BlendMotion10_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion10_StructInner;

typedef struct obj114BlendMotion10_Struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x28];
    obj114BlendMotion10_StructInner *unk5C;
} obj114BlendMotion10_Struct;

typedef struct obj114BlendMotion10_StructNode {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj114BlendMotion10_StructNode;

typedef struct obj114BlendMotion10_StructMid {
    u8 pad0[0x30];
    obj114BlendMotion10_StructNode *unk30;
} obj114BlendMotion10_StructMid;

typedef struct obj114BlendMotion10_StructGlobal {
    u8 pad0[0x24];
    obj114BlendMotion10_StructMid *unk24;
} obj114BlendMotion10_StructGlobal;

extern obj114BlendMotion16_StructGlobal D_80258F54;
extern u8 gObj114Stage;
extern s8 D_8025C6F9;
extern u8 D_8025C6F4[];
extern s32 camRequestOperation1(s32);

void obj114BlendMotion10(arg0, arg1)
    obj114BlendMotion10_Struct *arg0;
    s32 arg1;
{
    obj114BlendMotion10_StructInner *inner;

    inner = arg0->unk5C;
    do {
        if (obj114FightUpdate2((obj114FightUpdate2_StructObj *)arg0) != 0) {
            break;
        }
        if (objMotionStep(arg1, inner, D_80258F54, 10) != 0) {
            break;
        }
        motionPlay(arg1, inner);
        if (arg0->unk30 & 8) {
            gObj114Stage += 1;
            camShakeStart(2.0f, 0, 30, 0.7f, 5.0f);
            sndPlay2(0x235);
            D_8025C6F9 = 1;
            if (gObj114Stage == 4) {
                inner->unk78 = 1;
                camRequestOperation1(0);
                gobjSetMidProc(arg0, (void *)obj114CamLine4C0);
            } else {
                inner->unk78 = 1;
                gobjSetMidProc(arg0, (void *)obj114CamLine47F);
            }
        } else {
            objTurnToPoint(arg0,
                (*(obj114BlendMotion10_StructGlobal **)D_8025C6F4)->unk24->unk30->unk4,
                (*(obj114BlendMotion10_StructGlobal **)D_8025C6F4)->unk24->unk30->unkC,
                0x80);
        }
    } while (0);
}
