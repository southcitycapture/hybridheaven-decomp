#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern s32 obj114FightUpdate();
extern void obj114BlendMotion3();


extern obj114BlendMotion16_StructGlobal D_80258F24;
void obj114BlendMotion22(u8 *arg0, s32 arg1) {
    u8 *sp2C;
    u8 *v;

    sp2C = *(u8 **)(arg0 + 0x5C);
    *(s32 *)(arg0 + 0x2C) |= 0x80;
    if (obj114FightUpdate() == 0 && objMotionStep(arg1, sp2C, D_80258F24, 0xA) == 0 && motionPlay(arg1, sp2C) != 0) {
        *(s16 *)(sp2C + 0x78) = 1;
        *(s32 *)(arg0 + 0x2C) &= ~0x80;
        v = *(u8 **)(*(u8 **)(arg0 + 0x24) + 0x2C);
        sndPlayPositional(*(f32 *)(v + 4), *(f32 *)(v + 8), *(s32 *)(v + 0xC), 0x6C9, (1.8f), 1.0f);
        gobjSetMidProc(arg0, obj114BlendMotion3);
    }
}
