#include "context.h"

extern void func_8001F74C(void *);
extern void func_801BF1B0(s32);
extern s32 func_801C3D90();
extern u8 obj112Main[];

typedef struct obj112Init_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
} obj112Init_Struct;

void obj112Init(void *arg0, s32 arg1) {
    if ((func_80126CC0(arg0, func_80126EAC) != 0) && (func_801C3D90() != 0)) {
        ((obj112Init_Struct *)arg0)->unk3C = 0;
        func_8001F74C(arg0);
        func_801BF1B0(0);
        gobjSetMidProc(arg0, obj112Main);
    }
}
