#include "context.h"

struct obj113BlendMotion3_Struct {
    u8 pad0[0x5C];
    struct obj113BlendMotion2_Inner *unk5C;
    u8 pad1[0x94 - 0x60];
    s16 unk94;
};
struct obj113WaitFlag140_Arg0;
void obj113WaitFlag140(struct obj113WaitFlag140_Arg0 *arg0, s32 arg1);

void obj113BlendMotion3(arg0, arg1)
struct obj113BlendMotion3_Struct *arg0;
s32 arg1;
{
    struct obj113BlendMotion2_Inner *p;

    p = arg0->unk5C;
    if (objMotionStep(arg1, p, *(struct obj113WaitFlag140_Cfg *)((u8 *)&gObj113Motion04 + 0x24), 0x14) == 0) {
        motionPlay(arg1, p);
        if (arg0->unk94--) {
        } else {
            p->unk78 = 1;
            gobjSetMidProc(arg0, obj113WaitFlag140);
        }
    }
}
