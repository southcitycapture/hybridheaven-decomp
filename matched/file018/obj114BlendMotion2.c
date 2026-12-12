#include "common.h"
extern f32 gObj114Node6X;
extern f32 gObj114Node6Y;
extern f32 gObj114Node6Z;
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 objMotionStep(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);


typedef struct obj114BlendMotion2_StructInner {
    u8 pad0[0x78];
    u16 unk78;
} obj114BlendMotion2_StructInner;

typedef struct obj114BlendMotion2_Struct {
    u8 pad0[0x5C];
    obj114BlendMotion2_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj114BlendMotion2_Struct;

extern obj114BlendMotion16_StructGlobal D_80258F3C;
extern u8 D_8025C7E8;
extern void obj114CamLine59D();

void obj114BlendMotion2(obj114BlendMotion2_Struct *arg0, s32 arg1) {
    f32 pos[4];
    obj114BlendMotion2_StructInner *inner;
    s32 timer;

    inner = arg0->unk5C;
    humanoidGetNodePos(pos, arg1, (s32) inner, 6);
    gObj114Node6X = pos[0];
    gObj114Node6Y = pos[1];
    gObj114Node6Z = pos[2];
    if (objMotionStep(arg1, inner, D_80258F3C, 10) == 0) {
        motionPlay(arg1, inner);
        timer = arg0->unk94--;
        if (timer == 0) {
            inner->unk78 = 1;
            D_8025C7E8 = 1;
            gobjSetMidProc(arg0, (void *) obj114CamLine59D);
            return;
        }
    }
}
