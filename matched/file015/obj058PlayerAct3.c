#include "context.h"

extern void obj058PlayerAct4(s32 arg0, s32 arg1);
extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
extern void gobjSetMidProc(void *, void *);

typedef struct obj058PlayerAct3_Struct {
    s16 sp18;
    s16 pad;
    s32 sp1C;
    f32 sp20;
    s16 sp24;
    u8 pad2[0x12];
} obj058PlayerAct3_Struct;

void obj058PlayerAct3(s32 arg0, s32 arg1) {
    obj058PlayerAct3_Struct sp;

    if (func_801C3044() == 0) {
        sp.sp18 = 0x1000;
        sp.sp1C = 0x04100045;
        sp.sp24 = 0xA;
        sp.sp20 = 1.0f;
        func_801C2F0C(3, &sp.sp18);
        gobjSetMidProc((void *) arg0, (void *) obj058PlayerAct4);
    }
}
