#include "context.h"

struct obj053Actor30WaitCue_Obj {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    s16 unk90;
};

extern s32 func_80133A24(s32);
extern void func_801339D0(s32);
extern void obj053Actor30BlendMotion();
extern void obj053Actor30Motion();
extern struct obj053Actor30Place_Vec D_8025297C;

void obj053Actor30WaitCue(void *arg0, s32 arg1) {
    s32 temp;

    temp = ((struct obj053Actor30WaitCue_Obj *) arg0)->unk5C;
    if (func_80010550(arg1, temp) != 0) {
        if (func_80133A24(0x73) != 0) {
            func_801339D0(0x73);
            func_8013A1B4((void **) arg1, D_8025297C, 0xFFFFFF);
            gobjSetMidProc(arg0, obj053Actor30Motion);
            return;
        }
        ((struct obj053Actor30WaitCue_Obj *) arg0)->unk90 = 0;
        gobjSetMidProc(arg0, obj053Actor30BlendMotion);
    }
}
