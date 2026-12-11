#include "context.h"

extern struct obj035BlendMotion15_Triple D_802484C4;
extern s32 func_8012CE9C(s32, s32, struct obj035BlendMotion15_Triple, s32);
extern s32 func_801268F4(s32);
extern void func_801FBB30();
extern void obj035CamLine569();

void obj035BlendMotion15(struct obj035BlendMotion15_Obj *arg0, s32 arg1) {
    s32 temp_a1;
    extern void func_80010550();

    temp_a1 = arg0->unk5C;
    if (func_8012CE9C(arg1, temp_a1, D_802484C4, 0xA) == 0) {
        func_80010550(arg1, temp_a1);
        func_801268F4(0);
        arg0->unk94 = arg0->unkA4;
        func_801FBB30();
        gobjSetMidProc(arg0, obj035CamLine569);
    }
}
