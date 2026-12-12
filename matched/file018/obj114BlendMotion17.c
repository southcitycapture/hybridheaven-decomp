#include "context.h"

typedef struct obj114BlendMotion17_StructNode {
    u8 pad[4];
    f32 x, y;
    s32 z;
} obj114BlendMotion17_StructNode;
typedef struct obj114BlendMotion17_StructMid {
    u8 pad[0x2C];
    obj114BlendMotion17_StructNode *unk2C;
} obj114BlendMotion17_StructMid;
typedef struct obj114BlendMotion17_Struct {
    u8 pad[0x24];
    obj114BlendMotion17_StructMid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion16_StructInner *unk5C;
} obj114BlendMotion17_Struct;
extern f32 D_8025C5B8;
extern s32 D_8012A94C(void *, s32);
extern void obj114Motion();

void obj114BlendMotion17(obj114BlendMotion17_Struct *arg0, s32 arg1) {
    obj114BlendMotion16_StructInner *sp2C;
    obj114BlendMotion17_StructNode *temp_v0;

    sp2C = arg0->unk5C;
    if (obj114FightUpdate(arg0) == 0) {
        D_8025C708 = 0;
        if (objMotionStep(arg1, sp2C, D_80258F3C, 5) == 0) {
            motionPlay(arg1, sp2C);
            if (D_8012A94C(arg0, 0x40) == 0) {
                temp_v0 = arg0->unk24->unk2C;
                sndPlayPositional(temp_v0->x, temp_v0->y, temp_v0->z, 0x66D, 1.20000005f, 1.0f);
                sp2C->unk78 = 1;
                gobjSetMidProc(arg0, obj114Motion);
            }
        }
    }
}
