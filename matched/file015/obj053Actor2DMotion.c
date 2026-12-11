#include "common.h"

extern s32 func_80010550(s32, s32);
extern void func_80011198(void *, void *);
extern void gobjSetMidProc(void *, s32);
extern void obj053Actor2DBlendMotion();

typedef struct obj053Actor2DMotion_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj053Actor2DMotion_Arg0;

void obj053Actor2DMotion(void *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = ((obj053Actor2DMotion_Arg0 *)arg0)->unk5C;
    if (func_80010550(arg1, temp_a1) != 0) {
        func_80011198(arg1, temp_a1);
        gobjSetMidProc(arg0, obj053Actor2DBlendMotion);
    }
}
