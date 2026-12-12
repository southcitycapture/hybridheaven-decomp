#include "context.h"

extern s32 D_80242620();
extern void obj113BlendMotion5();
extern void obj113BlendMotion9();

typedef struct obj113BlendMotion4_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj113BlendMotion4_StructInner;

typedef struct obj113BlendMotion4_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj113BlendMotion4_StructInner *unk5C;
} obj113BlendMotion4_Struct;

extern s32 objPlayerWithinXZ(void *, f32);
void obj113BlendMotion4(obj113BlendMotion4_Struct *arg0, s32 arg1) {
    obj113BlendMotion4_StructInner *sp2C;
    obj113BlendMotion4_StructInner **pp = &sp2C;

    sp2C = arg0->unk5C;
    arg0->unk2C |= 0x80;
    if (D_80242620() == 0 && D_80242714(arg0) == 0 && objMotionStep(arg1, sp2C, gObj113Motion05, 0xA) == 0) {
        arg0->unk2C |= 0x80;
        motionPlay(arg1, *pp);
        if (objPlayerWithinXZ(arg0, 234.0f) == 0) {
            (*pp)->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj113BlendMotion5);
            return;
        }
        if (objPlayerWithinXZ(arg0, 54.0f) != 0) {
            (*pp)->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj113BlendMotion9);
            return;
        }
        if (objPlayerWithinXZ(arg0, 162.0f) != 0) {
            (*pp)->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj113BlendMotion5);
            return;
        }
        objTurnToPlayer(arg0, 0x16);
    }
}
