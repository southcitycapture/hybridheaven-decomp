#include "context.h"
void gobjSetMidProc(void *, void (*)());
s32 func_8012CE9C(s32, void *, struct obj113WaitFlag140_Cfg, s32);
extern s32 func_80010550();



extern struct obj113WaitFlag140_Cfg D_80258D80;
extern void obj113BlendMotion3();

void obj113BlendMotion2(struct obj113BlendMotion2_Struct *arg0, s32 arg1) {
    struct obj113BlendMotion2_Inner *sp24;

    sp24 = arg0->unk5C;
    if ((func_8012CE9C(arg1, sp24, D_80258D80, 0x14) == 0) && (func_80010550(arg1, sp24) != 0)) {
        sp24->unk78 = 1;
        arg0->unk94 = 0xA0;
        gobjSetMidProc(arg0, obj113BlendMotion3);
    }
}
