#include "context.h"



extern s32 obj113HitPlayerNear();
extern s32 obj113CheckInterrupt(void *);
extern s32 randInt(s32);
extern void obj113BlendMotion7();
extern struct obj113WaitFlag140_Cfg D_80258D98;

void obj113BlendMotion6(obj113BlendMotion6_Struct *arg0, s32 arg1) {
    obj113BlendMotion6_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((obj113HitPlayerNear() == 0) && (obj113CheckInterrupt(arg0) == 0) && (func_8012CE9C(arg1, sp2C, D_80258D98, 0xA) == 0) && (func_80010550(arg1, sp2C) != 0)) {
        arg0->unk2C = arg0->unk2C | 0x80;
        sp2C->unk78 = 1;
        arg0->unk94 = (s16) (randInt(0x80) + 0x80);
        gobjSetMidProc(arg0, obj113BlendMotion7);
    }
}
