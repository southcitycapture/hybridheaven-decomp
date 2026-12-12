#include "context.h"
struct obj113BlendMotion10_Struct {
    u8 pad0[0x5C];
    struct obj113BlendMotion2_Inner *unk5C;
    u8 pad1[0x94 - 0x60];
    s16 unk94;
};
void obj113BlendMotion10(arg0, arg1)
struct obj113BlendMotion10_Struct *arg0;
s32 arg1;
{
    struct obj113BlendMotion2_Inner *p = arg0->unk5C;
    struct obj113BlendMotion2_Inner **pp = &p;
    if (objMotionStep(arg1, p, gObj113Motion04, 10) == 0) {
        motionPlay(arg1, *pp);
        if (arg0->unk94-- == 0) {
            (*pp)->unk78 = 1;
            gobjSetMidProc(arg0, obj113BlendMotion4);
        }
    }
}
