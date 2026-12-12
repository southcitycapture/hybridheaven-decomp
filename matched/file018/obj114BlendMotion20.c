#include "context.h"

typedef struct obj114BlendMotion20_Struct {
    u8 pad0[0x24];
    obj114BlendMotion20_StructMid *unk24;
    u8 pad28[0x34];
    obj114BlendMotion16_StructInner *unk5C;
} obj114BlendMotion20_Struct;

extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern obj114BlendMotion20_StructMid *D_801BBCD0;
extern s32 mathAtan2Tbl13(f32, f32);
extern void obj114BlendMotion3();

void obj114BlendMotion20(obj114BlendMotion20_Struct *arg0, s32 arg1) {
    s32 temp_v1_2;
    obj114BlendMotion16_StructInner *sp28;

    sp28 = arg0->unk5C;
    if ((obj114FightUpdate() == 0) && (objMotionStep(arg1, sp28, D_80258F3C, 0xA) == 0)) {
        motionPlay(arg1, sp28);
        temp_v1_2 = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(D_801BBCD0->unk2C->unk4 - arg0->unk24->unk2C->unk4, D_801BBCD0->unk2C->unkC - arg0->unk24->unk2C->unkC)) & 0x1FFF & 0xFFFF;
        if ((temp_v1_2 < 0x200) || ((temp_v1_2 >= 0x1E01) && (temp_v1_2 < 0x1FFF))) {
            sp28->unk78 = 1;
            gobjSetMidProc(arg0, (void *)obj114BlendMotion3);
        }
        objTurnToPlayer(arg0, 0x40);
    }
}
