#include "common.h"
#define CTX_CAT2(a, b) a##b
#define CTX_CAT(a, b) CTX_CAT2(a, b)
extern void gobjSetMidProc(void *, s32);
extern void sndPlay(s32);
extern s32 func_80133A24(s32);
void obj053PlayerAct1(s32 arg0, s32 arg1);


typedef struct obj053WaitCue_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj053WaitCue_Struct;

void obj053WaitCue(obj053WaitCue_Struct *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 2) {
        if (func_80133A24(0x73) != 0) {
            gobjSetMidProc(arg0, obj053PlayerAct1);
            sndPlay(7);
        }
    }
}
