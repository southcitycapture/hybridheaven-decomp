#include "context.h"

typedef struct obj053Actor30Motion_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj053Actor30Motion_Struct;

extern void gobjSetMidProc(void *, s32);
extern void obj053Actor30BlendMotion2();

extern u16 func_80010550();
void obj053Actor30Motion(obj053Actor30Motion_Struct *arg0, s32 arg1) {
    s32 val;

    val = arg0->unk5C;
    if (func_80010550(arg1, val, arg0) != 0) {
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj053Actor30BlendMotion2);
    }
}
