#ifndef GG
float func_8001EAD0(short);
float func_8001EB64(short);
#endif
#include "context.h"

extern void func_801C3B5C();
extern s32 D_8012FFC0();

void doorCodeCheckKey(obj013Init_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        sndPlay(0x3DE);
        if (D_8012FFC0() >= (s32)arg0->unkA6) {
            func_801C3B5C();
            gobjSetMidProc(arg0, doorRequestRoomLoad);
            return;
        }
        gobjSetMidProc(arg0, doorCodeShowExpired);
    }
}
