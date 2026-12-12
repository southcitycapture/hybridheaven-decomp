#include "context.h"


typedef struct obj114BlendMotion16_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion16_StructInner;

extern obj114BlendMotion16_StructGlobal D_80258F48;
extern u32 D_8025C708;
extern void obj114BlendMotion3();
extern s32 obj114FightUpdate();
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern s32 objTurnToPlayer(s32, s16);
extern s32 objPlayerWithinXZ(void *, f32);

typedef struct obj114BlendMotion16_Arg0 {
    u8 pad0[0x5C];
    obj114BlendMotion16_StructInner *unk5C;
} obj114BlendMotion16_Arg0;

void obj114BlendMotion16(void *arg0, s32 arg1) {
    obj114BlendMotion16_StructInner *sp2C;

    sp2C = ((obj114BlendMotion16_Arg0 *)arg0)->unk5C;
    if (obj114FightUpdate(arg0) == 0) {
        if (objMotionStep(arg1, sp2C, D_80258F48, 0xA) == 0) {
            motionPlay(arg1, (s32)sp2C);
            objTurnToPlayer(arg0, 0x80);
            if (objPlayerWithinXZ(arg0, 162.0f) != 0) {
                sp2C->unk78 = 1;
                D_8025C708 = 1;
                gobjSetMidProc(arg0, (void *)obj114BlendMotion3);
            }
        }
    }
}
