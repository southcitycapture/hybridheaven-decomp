#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern s32 func_801C3044();
extern u8 obj058Actor30Message3[];
extern void obj058Actor30Message7(void *, s32);
extern void obj063Actor30Message3(void *, s32);

typedef struct obj058Delay_Struct { s16 a; s16 pad; s32 b; f32 c; s32 d[5]; } obj058Delay_Struct;
typedef struct obj058Delay_Arg { u8 pad0[0x3C]; u16 unk3C; } obj058Delay_Arg;
extern u8 obj058CamLine230[];
extern s32 func_801C2F0C();

void obj058Delay(obj058Delay_Arg *arg0, s32 arg1) {
    obj058Delay_Struct s;

    if (((arg0->unk3C++ < 0x1E) ^ 1) && func_801C3044() == 0) {
        s.a = 0x1000;
        s.b = 0x04100044;
        s.c = 6.0f;
        func_801C2F0C(4, &s, arg0);
        gobjSetMidProc(arg0, obj058CamLine230);
    }
}
