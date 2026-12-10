#include "context.h"
typedef struct obj058PlayerAct4Sound_Struct {
    s16 sp18;
    s16 pad;
    s32 sp1C;
    f32 sp20;
    s32 pad2[5];
} obj058PlayerAct4Sound_Struct;
void obj058PlayerAct4Sound(s32 arg0, s32 arg1);

void obj058PlayerAct4(s32 arg0, s32 arg1) {
    obj058PlayerAct4Sound_Struct sp;

    if (func_801C3044() == 0) {
        sp.sp18 = 0;
        sp.sp1C = 0x04100045;
        sp.sp20 = 3.0f;
        func_801C2F0C(4, &sp.sp18);
        gobjSetMidProc((void *) arg0, (void *) obj058PlayerAct4Sound);
    }
}
