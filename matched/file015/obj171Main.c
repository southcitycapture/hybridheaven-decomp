#include "common.h"
extern u8 D_801BBBF0[];
extern s32 D_8025A290;
extern void gobjSetMidProc();
extern void obj171PlaceActor(arg0, arg1);


struct obj171Main_Struct {
    u8 pad0[0xBA2];
    s8 a;
    s8 pad1;
    s8 b;
};
extern s32 func_80126CC0(s32 arg0, void *arg1);
extern s32 func_8015105C(s32 arg0);
extern void func_80126EAC(void *, s32);

void obj171Main(s32 arg0, s32 arg1) {
    struct obj171Main_Struct *p;

    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        D_8025A290 = func_8015105C(0x57);
        p = (struct obj171Main_Struct *)D_801BBBF0;
        p->a = 1;
        p->b = 1;
        gobjSetMidProc(arg0, obj171PlaceActor, 1);
    }
}
