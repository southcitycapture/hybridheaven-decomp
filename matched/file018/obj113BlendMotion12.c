#include "context.h"
/* starting point: obj113BlendMotion11 (file018), whose assembly is 95% the same as this function's */
extern u8 D_80258DD4[];
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern void obj113BlendMotion12();
extern void obj113BlendMotion13();
void obj113BlendMotion12(arg0, arg1)
obj113BlendMotion6_Struct *arg0;
s32 arg1;
{
    obj113BlendMotion6_StructInner *s0 = arg0->unk5C;
    struct obj113WaitFlag140_Cfg sp28;
    arg0->unk2C |= 0x80;
    if (obj113HitPlayerNear(arg0) == 0) {
        humanoidGetNodePos(&sp28, arg1, s0, 0xC);
        if (objMotionStep(arg1, s0, D_80258D98, 0xA) == 0 && motionPlay(arg1, s0) != 0) {
            s0->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj113BlendMotion13);
        }
    }
}
